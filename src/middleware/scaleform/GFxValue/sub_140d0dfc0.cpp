// name: GASValue::ToInt32  // src: GUESS (confidence: medium) (the integer it holds, else the number cut to 32 bits)
// Converts a Val to uint32: tag 4 returns the stored int; otherwise evaluates via sub_140d0e090 and casts double to uint32 with modular wrap.
#include <math.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d0dfc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0dfc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int payload;  // 08  src: GUESS (low) (field of GASValue)
};
static_assert(sizeof(Struct_140d0dfc0_a1) == 0xC, "Struct_140d0dfc0_a1 layout");
}

struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_floor(double x);  // 1415a9a6e
extern "C" double crt_fmod(double x, double y);  // 1415a9a74
extern "C" double DAT_1419b6988;
extern "C" double DAT_1419b6978;
extern "C" double DAT_141a27d28;

extern "C" unsigned int sub_140d0dfc0(Val* ref /* src: GUESS (low) */, char* env /* src: GUESS (medium) */) {
    if (*(char*)ref == 4)
        return ((Struct_140d0dfc0_a1*)ref)->payload;
    double v = GASValue_ToNumber(ref, env);
    if (v == 0.0 || (*(unsigned long long*)&v & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL)
        return 0;
    if (!(v < DAT_1419b6988) && !(DAT_1419b6978 < v))
        return (unsigned int)(int)v;
    double f = crt_floor(fabs(v));
    long long r = crt_fmod(f, kDouble_4294967296);
    if (0.0 > v)
        return -(int)r;
    return r;
}
