// name: bhkNiCollisionObject::GetNamedFloatValue  // src: GUESS (confidence: low) (builds a BSFixedString key, resolves an object via virtual slot 0x150, reads a float at +0x7C)
#include "types/bhkNiCollisionObject.h"

namespace {
// Struct_14106b720_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106b720_target {
    unsigned char _pad_0[0x7C];
    unsigned char rotation[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14106b720_target) == 0x80, "Struct_14106b720_target layout");
}

// sub_14106b720: virtual lookup on a1 keyed by string a2, then sub_140ede070 on a1+0x7C yields float result
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char NiMatrix3_GetEulerAngles(void* p, void* out, void* r8, void* r9);  // 140ede070

namespace {
struct StrTmp {
    char* d[3];
    StrTmp() {}
    ~StrTmp() { BSFixedString_Release(this); }
};
}

// name: detail::BSFixedString lookup helper  // src: GUESS (confidence: low) (virtual slot 0x150 keyed by string)
extern "C" float sub_14106b720(bhkNiCollisionObject* obj /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    float defaultValue = 0.0f;  // src: GUESS (high) (returned when obj is null)
    float value = 0.0f;  // src: GUESS (medium) (float written by sub_140ede070)
    int r8Out = 0;  // src: GUESS (low) (unused output of sub_140ede070)
    int r9Out = 0;  // src: GUESS (low) (unused output of sub_140ede070)
    if (obj) {
        bhkNiCollisionObject* target = 0;  // src: GUESS (medium) (object resolved by virtual call, falls back to obj)
        if (name) {
            StrTmp t;
            char** key = (char**)BSFixedString_ctor_b0f90(t.d, name);  // src: GUESS (low) (fixed-string key)
            // virtual slot 0x150 resolves the object for this key
            target = (bhkNiCollisionObject*)obj->GetVelocity((char*)key);
        }
        if (!target)
            target = obj;
        NiMatrix3_GetEulerAngles(((Struct_14106b720_target*)target)->rotation, &value, &r9Out, &r8Out);  // src: GUESS (low)
        return value;  // src: GUESS (low)
    }
    return defaultValue;  // src: GUESS (low)
}
