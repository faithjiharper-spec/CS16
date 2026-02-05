all: anagrams stats

# Forces the compile to use version 17 rules
# Shows me all warnings (not just errors)
anagrams: anagrams.cpp
	g++ anagrams.cpp -o anagrams -std=c++17 -Wall

stats: stats.cpp
	g++ stats.cpp -o stats -std=c++17 -Wall

clean:
	rm anagrams stats 
