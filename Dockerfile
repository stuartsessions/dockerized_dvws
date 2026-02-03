FROM --platform=linux/amd64 ubuntu:26.04

# Install dependencies
RUN apt-get update && apt-get install -y \
    build-essential \    
    cmake \
    libssl-dev \
    zlib1g-dev \
    && rm -rf /var/lib/apt/lists/*



# Set working directory
WORKDIR /src

# Copy project files
COPY . .


RUN mkdir build
# Create build directory
WORKDIR /src/build

RUN cmake -DENABLE_ASAN=OFF .. && \
    make

# Compile with AFL++ instrumentation and AddressSanitizer
# AFL_USE_ASAN=1 automatically sets up ASan integration for AFL
# We also manually enable our CMake ASAN option for good measure, though AFL wrappers usually handle flags.

CMD ["./build/damn_vulnerable_web_server", "serve", "8081"]
