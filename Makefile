CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2 -Isrc
TARGET = signal_simulator
SRCS = src/main.cpp src/signal_generator.cpp src/awgn_channel.cpp src/pcm_quantizer.cpp

all: $(TARGET)

$(TARGET): $(SRCS)
 $(CXX) $(CXXFLAGS) -o $(TARGET) $(SRCS)

clean:
 rm -f $(TARGET)

.PHONY: all clean
