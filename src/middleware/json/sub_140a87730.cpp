// name: Json::Value::isUInt64  // src: GUESS (confidence: high) (by the kind of the value whether it is a number that fits into 64 bits without a sign)
#include <math.h>

namespace {
// Struct_140a87730_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87730_a1 {
    double number;                       // 00  src: GUESS (low)
    unsigned char valueType;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a87730_a1) == 0x10, "Struct_140a87730_a1 layout");
}
// sub_140a87730: tagged-variant predicate (tag@+8: 1=int64>=0, 2=true, 3=double whole in [0,2^64))
extern "C" __declspec(dllimport) double modf(double, double*);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140a87730(Struct_140a87730_a1* self /* src: GUESS (high) */) {
    if (self->valueType == 1)
        return *(long long*)self >= 0LL;
    if (self->valueType == 2)
        return 1;
    if (self->valueType != 3)
        return 0;
    double number = self->number;
    double Y;
    return self->number >= 0.0 && number < 1.844674407370955e19 && modf(number, &Y) == 0.0;
}
