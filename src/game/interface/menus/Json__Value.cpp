// Json__Value: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Json__Value.h
#include "types/Json__Value.h"
#include <math.h>
#include <stdint.h>
extern "C" __declspec(dllimport) double modf(double x, double* intptr);
namespace {
struct TaggedVal {
    union {
        int64_t i;
        uint64_t u;
        double d;
    };
    int8_t type;
};
}
// sub_140a818e0: returns -1 if cmp(a,b), else (cmp(b,a) != 0).
// Opaque_140a818e0_lhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a818e0_lhs;
// Opaque_140a818e0_rhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a818e0_rhs;
extern "C" unsigned char Json_Value_less(void* a, void* b);

// sub_140a877b0  name: Json::Value::isUInt  // src: FO4_PDB (Json::Value::isUInt, Diaphora partial match (Local affinity, ratio 0.726), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
bool Json__Value::isUInt() {
    SKD_FN(140a877b0);
    const TaggedVal* node = (const TaggedVal*)this;
    double intpart;
    switch (node->type) {
    case 1:
        if (node->i >= 0 && (uint64_t)node->i <= 0xFFFFFFFFULL)
            return true;
        break;
    case 2:
        return node->u <= 0xFFFFFFFFULL;
    case 3:
        if (node->d >= 0.0 && node->d <= 4294967295.0 && modf(node->d, &intpart) == 0.0)
            return true;
        return false;
    }
    return false;
}

// sub_140a818e0  name: Json::Value::compare  // src: FO4_PDB (order: between 140a81710 and 140a82b60; bytes alike, no other candidate close, callees or strings agree; FO4 size 70, here 72)
// sub_140a818e0: returns -1 if cmp(a,b), else (cmp(b,a) != 0).
int Json__Value::compare(void* rhs__p) {
    SKD_FN(140a818e0);
    Opaque_140a818e0_lhs* lhs /* src: GUESS (low) */ = (Opaque_140a818e0_lhs*)this;
    Opaque_140a818e0_rhs* rhs /* src: GUESS (low) */ = (Opaque_140a818e0_rhs*)rhs__p;
    // Ordering check: lhs < rhs gives -1; otherwise report whether rhs < lhs.
    if (Json_Value_less(lhs, rhs))
        return -1;
    return Json_Value_less(rhs, lhs) != 0;
}
