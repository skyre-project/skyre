// name: LZ4_createHC  // src: COMMUNITY (CrashLogger; the code agrees: allocates 0x40030 LZ4HC state and initialises tables)
#include <windows.h>
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_1415b8380_buf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b8380_buf_2 {
    unsigned char _pad_0[0x20000];
    unsigned char chainTable[0x8];  // 20000  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415b8380_buf_2) == 0x20008, "Struct_1415b8380_buf_2 layout");
}

namespace {
// Struct_1415b8380_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b8380_buf {
    unsigned char _pad_0[0x40000];
    long long end;                 // 40000  src: GUESS (medium)
    long long base;                 // 40008  src: GUESS (medium)
    long long dictBase;                 // 40010  src: GUESS (low)
    long long inputBuffer;                 // 40018  src: GUESS (medium)
    unsigned int dictLimit;              // 40020  src: GUESS (low)
    unsigned int lowLimit;              // 40024  src: GUESS (low)
    unsigned int startIndex;              // 40028  src: GUESS (low)
    unsigned char _pad_4002C[0x4];
};
static_assert(sizeof(Struct_1415b8380_buf) == 0x40030, "Struct_1415b8380_buf layout");
}

extern "C" __declspec(dllimport) void* calloc(size_t, size_t);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

// Allocates a 0x40030-byte block: two 0x20000 halves (zero, then 0xFF) plus a trailer of counters and bounds.
extern "C" void* sub_1415b8380(long long extent /* src: GUESS (low) */) {
    Struct_1415b8380_buf* buf = (Struct_1415b8380_buf*)calloc(1, 0x40030);  // src: GUESS (medium)
    if (buf) {
        crt_memset(buf, 0, 0x20000);  // src: GUESS (low) first half cleared to 0
        crt_memset(((Struct_1415b8380_buf_2*)buf)->chainTable, 0xff, 0x20000);  // src: GUESS (low) second half filled with 0xFF
        // Trailer: counters and bounds, stored after the two halves.
        buf->startIndex = 0x10000;
        buf->base = extent - 0x10000;
        buf->dictBase = extent - 0x10000;
        buf->end = extent;
        buf->dictLimit = 0x10000;
        buf->lowLimit = 0x10000;
        buf->inputBuffer = extent;
        return buf;  // src: GUESS (low)
    }
    return buf;  // src: GUESS (low)
}
