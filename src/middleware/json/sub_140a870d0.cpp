// name: Json::Value::isInt  // src: GUESS (confidence: high) (by the kind of the value whether it is a number that fits into 32 bits with a sign)
#include <math.h>

namespace {
// Struct_140a870d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a870d0_a1 {
    long long intValue;                    // 00  src: GUESS (medium)
    unsigned char type;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a870d0_a1) == 0x10, "Struct_140a870d0_a1 layout");
}
extern "C" __declspec(dllimport) double modf(double, double*);

extern "C" char sub_140a870d0(Struct_140a870d0_a1* self /* src: GUESS (high) */) {
    double Y;
    switch (self->type) {
    case 1:
        return (unsigned long long)(self->intValue + 0x80000000LL) <= 0xFFFFFFFFull;
    case 2:
        return (unsigned long long)self->intValue <= 0x7FFFFFFFull;
    case 3: {
        double v = *(double*)self;
        if (v >= -2147483648.0 && v <= 2147483647.0 && modf(v, &Y) == 0.0)
            return 1;
        break;
    }
    }
    return 0;
}
