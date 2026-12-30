// name: Json::Value::isInt64  // src: GUESS (confidence: high) (Variant-number predicate: true when the value is representable as a signed 64-bit integer (int tag, uint tag <= INT64_MAX, or integral double in range))
// Variant-number predicate: true when the value is representable as a signed 64-bit integer (int tag, uint tag <= INT64_MAX, or integral double in range).
#include <math.h>

namespace {
// Struct_140a87060_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87060_p {
    unsigned long long numberValue;           // 00  src: GUESS (medium)
    signed char type;                  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a87060_p) == 0x10, "Struct_140a87060_p layout");
}

extern "C" bool sub_140a87060(Struct_140a87060_p* p) {
    switch (p->type) {
    case 1:
        return true;
    case 2:
        return p->numberValue <= 0x7FFFFFFFFFFFFFFFULL;
    case 3: {
        double x = *(double*)p;
        if (x < -9.223372036854776e18 || x >= 9.223372036854776e18)
            return false;
        double ip;
        return modf(x, &ip) == 0.0;
    }
    default:
        return false;
    }
}
