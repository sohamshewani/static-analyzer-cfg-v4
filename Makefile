CC=g++
CFLAGS=-Wall -Wextra -std=c++17
OBJS=src/main.o include/static_analyzer_cfg.o include/graph.o include/analysis.o include/detectors.o
TARGET=static-analyzer-cfg

all: ${OBJS} ${TARGET}

${TARGET}: ${OBJS}
	${CC} ${CFLAGS} -o $@ $^ -lm

clean:
	rm -f ${OBJS} ${TARGET}
