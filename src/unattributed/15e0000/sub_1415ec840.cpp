// name: FormatByteCountUnits  // src: GUESS (confidence: medium) (converts a 64-bit byte count to KB/MB/GB/TB floats and forwards them to sub_1415ec8c0)
#include "skd_ints.h"
// Formats a 64-bit byte count into float KB/MB/GB/TB units and forwards them to sub_1415ec8c0.

// Opaque_1415ec840_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ec840_out;
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned int bytes);  // 1415ec8c0

extern "C" void sub_1415ec840(Opaque_1415ec840_out* out /* src: GUESS (medium) */, s64 byteCount /* src: GUESS (medium) */) {
    unsigned two64Bits = 0x5F800000u;  // src: GUESS (high) float bit pattern of 2^64
    float two64 = *(float*)&two64Bits;  // src: GUESS (high) 2^64 as float, for unsigned fix-up
    float x = byteCount;  // src: GUESS (medium) byte count as float
    if (byteCount < 0)
        x = x + two64;
    double d = byteCount;  // src: GUESS (medium) byte count as double
    if (byteCount < 0)
        d = d + 1.844674407370955e19;
    d = d * 9.094947017729282e-13;
    float tb = d;  // src: GUESS (medium) terabytes
    float kb = x * 9.765625e-4f;  // src: GUESS (medium) kilobytes
    float mb = x * 9.5367431640625e-7f;  // src: GUESS (medium) megabytes
    float gb = x * 9.313225746154785e-10f;  // src: GUESS (medium) gigabytes
    MemoryStats_FormatSize(out, kb, mb, gb, tb, byteCount);
}
