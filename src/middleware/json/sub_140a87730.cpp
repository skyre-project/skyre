// name: Json::Value::isUInt64  // src: GUESS (confidence: high) (by the kind of the value whether it is a number that fits into 64 bits without a sign)
#include <math.h>

namespace {
// Struct_140a87730_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87730_a1 {
    double unk00;                       // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a87730_a1) == 0x10, "Struct_140a87730_a1 layout");
}
// sub_140a87730: tagged-variant predicate (tag@+8: 1=int64>=0, 2=true, 3=double whole in [0,2^64))
extern "C" __declspec(dllimport) double modf(double, double*);

extern "C" char sub_140a87730(Struct_140a87730_a1* a1) {
    if (a1->unk08 == 1)
        return *(long long*)a1 >= 0LL;
    if (a1->unk08 == 2)
        return 1;
    if (a1->unk08 != 3)
        return 0;
    double v2 = a1->unk00;
    double Y;
    return a1->unk00 >= 0.0 && v2 < 1.844674407370955e19 && modf(v2, &Y) == 0.0;
}
