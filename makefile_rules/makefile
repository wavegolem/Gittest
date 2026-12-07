CXX = g++
CXXFLAGS = -Wall -MMD #-MP	#-MMD und -MP machen das alle Abhöngigkeitsdateien also auch f.hpp überprüft werden
SRCS = $(wildcard *.cpp)	
DEPS = $(SRCS:.cpp=.d)

app: f.o t.o
	$(CXX) f.o t.o -o app

%.o: %.cpp	#erstellt allgemeine Regel für .cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

-include $(DEPS)


clean:
	rm *.o *.d app
	