// name: NiAVObject::GetBlendCollisionObject  // src: COMMUNITY (CrashLogger; the code agrees: returns collisionObject only if RTTI chain matches the blend collision type)
#include "global_names.h"  // global names

namespace {
// Struct_14108d6c0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108d6c0_rtti {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14108d6c0_rtti) == 0x10, "Struct_14108d6c0_rtti layout");
}

namespace {
// Struct_14108d6c0_obj: a record only this function uses, as far as it is known; src: SHAPE (the class is NiAVObject, field names from there)
struct Struct_14108d6c0_obj {
    unsigned char _pad_0[0x40];
    void* collisionObject;  // 40
};
static_assert(sizeof(Struct_14108d6c0_obj) == 0x48, "Struct_14108d6c0_obj layout");
}
extern "C" char DAT_1433379f0[];
extern "C" void* sub_14108d6c0(Struct_14108d6c0_obj* obj /* src: GUESS (medium) */) {
    char* result = 0;  // src: GUESS (high) (null return value)
    if (obj) {
        char* target = (char*)obj->collisionObject;  // src: GUESS (medium) (object held at +0x40)
        if (target) {
            // Virtual slot 2 (GetRTTI) returns the RTTI descriptor chain head.
            Struct_14108d6c0_rtti* rtti = (Struct_14108d6c0_rtti*)(*(char* (**)(char*))(*(char**)target + 0x10))(target);  // src: GUESS (medium)
            bool found;  // src: GUESS (high) (set true on match)
            if (rtti) {
                // Walk the parent chain (offset +8) looking for the target RTTI.
                while ((char*)rtti != g_bhkClosestHit_SelectCandidate_data_2) {
                    rtti = (Struct_14108d6c0_rtti*)rtti->unk08;
                    if (!rtti) goto L6;
                }
                found = true;
            } else {
            L6:
                found = false;
            }
            if (found) return target;
        }
    }
    return result;
}
