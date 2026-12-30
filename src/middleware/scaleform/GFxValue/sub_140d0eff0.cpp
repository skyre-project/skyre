// name: GASValue::ToUInt32  // src: GUESS (confidence: medium) (the integer it holds, else the number cut to 32 unsigned bits)
// sub_140d0eff0: coerce a variant to an unsigned 32-bit integer.
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d0eff0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0eff0_v {
    unsigned char _pad_0[0x8];
    unsigned int payload;  // 08  src: GUESS (low) (field of GASValue)
};
static_assert(sizeof(Struct_140d0eff0_v) == 0xC, "Struct_140d0eff0_v layout");
}

namespace {
struct Val {
    char tag;
};
}

extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090

extern "C" unsigned int sub_140d0eff0(Val* v, char* env) {
    if (v->tag == 4)
        return ((Struct_140d0eff0_v*)v)->payload;
    double d = GASValue_ToNumber(v, env);
    if (d == 0.0 || (*(uint64_t*)&d & 0x7ff0000000000000ULL) == 0x7ff0000000000000ULL)
        return 0;
    if (d >= 0.0 && d <= 4294967295.0)
        return d;
    double a = floor(fabs(d));
    unsigned int u = fmod(a, 4294967296.0);
    if (d < 0.0)
        return -(int)u;
    return u;
}
