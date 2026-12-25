// name: AllocateExtentBitmapBlock  // src: GUESS (confidence: low) (calloc of 0x40030 bytes, two 0x20000 fills 0 and 0xFF, trailer stores extent and 0x10000 bounds)
#include <windows.h>
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_1415b8380_buf_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b8380_buf_2 {
    unsigned char _pad_0[0x20000];
    unsigned char unk20000[0x8];  // 20000  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415b8380_buf_2) == 0x20008, "Struct_1415b8380_buf_2 layout");
}

namespace {
// Struct_1415b8380_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b8380_buf {
    unsigned char _pad_0[0x40000];
    long long unk40000;                 // 40000
    long long unk40008;                 // 40008
    long long unk40010;                 // 40010
    long long unk40018;                 // 40018
    unsigned int unk40020;              // 40020
    unsigned int unk40024;              // 40024
    unsigned int unk40028;              // 40028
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
        crt_memset(((Struct_1415b8380_buf_2*)buf)->unk20000, 0xff, 0x20000);  // src: GUESS (low) second half filled with 0xFF
        // Trailer: counters and bounds, stored after the two halves.
        buf->unk40028 = 0x10000;
        buf->unk40008 = extent - 0x10000;
        buf->unk40010 = extent - 0x10000;
        buf->unk40000 = extent;
        buf->unk40020 = 0x10000;
        buf->unk40024 = 0x10000;
        buf->unk40018 = extent;
        return buf;  // src: GUESS (low)
    }
    return buf;  // src: GUESS (low)
}
