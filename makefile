CXX = clang++
RM = rm -rf
MD = mkdir -p
CXXFLAGS = -g -Wall
LDFLAGS = -lstdc++
SRCDIR = ./src
OBJDIR = ./build/obj
TARGET = ./build/weather-processing
OBJECTS = $(addprefix $(OBJDIR)/, main.o record.o readwrite.o conversion.o\
	find.o histogram.o)

all: $(TARGET)
$(TARGET): $(OBJECTS)
	$(CC) $(LDFLAGS) $^ $(LOADLIBES) $(LDLIBS) -o $@

$(OBJDIR)/main.o: $(addprefix $(SRCDIR)/, main.cpp record.hpp readwrite.hpp\
	conversion.hpp find.hpp histogram.hpp)
	mkdir -p $(dir $@)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

$(OBJDIR)/record.o: $(addprefix $(SRCDIR)/, record.cpp record.hpp)
	mkdir -p $(dir $@)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

$(OBJDIR)/readwrite.o: $(addprefix $(SRCDIR)/, readwrite.cpp readwrite.hpp)
	mkdir -p $(dir $@)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

$(OBJDIR)/conversion.o: $(addprefix $(SRCDIR)/, conversion.cpp conversion.hpp\
	record.hpp)
	mkdir -p $(dir $@)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

$(OBJDIR)/find.o: $(addprefix $(SRCDIR)/, find.cpp find.hpp record.hpp)
	mkdir -p $(dir $@)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

$(OBJDIR)/histogram.o: $(addprefix $(SRCDIR)/, histogram.cpp histogram.hpp\
	record.hpp find.hpp)
	mkdir -p $(dir $@)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJDIR) $(TARGET)

doc: $(wildcard $(SRCDIR)/*)
	doxygen
