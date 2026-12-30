#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// name: ApplyEvaluatedValueToObjects  // src: GUESS (confidence: low) (evaluates a float via sub_140e36e10, then writes flag 0x20 and a short value into each listed object)
// sub_140e360d0: conditional float-driven flag/value update over an array of object pointers

namespace {
// Struct_140e360d0_argPair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e360d0_argPair {
    unsigned long long args;           // 00  src: GUESS (medium)
    unsigned long long argCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e360d0_argPair) == 0x10, "Struct_140e360d0_argPair layout");
}

namespace {
// Struct_140e360d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e360d0_obj {
    unsigned char _pad_0[0x60];
    short flagValue;                        // 60  src: GUESS (low)
    unsigned short presentMask;               // 62  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140e360d0_obj) == 0x68, "Struct_140e360d0_obj layout");
}

namespace {
// Struct_140e360d0_objList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e360d0_objList {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e360d0_objList) == 0x10, "Struct_140e360d0_objList layout");
}
extern "C" __int64 BSScaleform_ParseFloat(float* out, __int64 a, __int64 b);  // 140e36e10

extern "C" __int64 sub_140e360d0(__int64 ctx /* src: GUESS (low) */, Struct_140e360d0_objList* objList /* src: GUESS (medium) */, Struct_140e360d0_argPair* argPair /* src: GUESS (medium) */) {
    u64 index = 0;  // src: GUESS (medium) loop index over objList
    int* entry = (int*)argPair->args;  // src: GUESS (medium) entry record, 6 ints per slot
    __int64 ret = 0;  // src: GUESS (medium) return value
    if (*entry != 2 || (ret = 1, argPair->argCount >= 2)) {
        if (entry[6 * ret] == 3) {
            __int64 paramB = *(__int64*)&entry[6 * ret + 4];  // src: GUESS (low) second arg for sub_140e36e10
            __int64 paramA = *(__int64*)&entry[6 * ret + 2];  // src: GUESS (low) first arg for sub_140e36e10
            float outValue = 0.0f;  // src: GUESS (medium) float result of sub_140e36e10
            ret = BSScaleform_ParseFloat(&outValue, paramA, paramB);  // src: GUESS (low)
            // only a non-zero result updates the listed objects
            if (outValue != 0.0f) {
                if (objList->count) {
                    int flagValue = outValue;  // src: GUESS (medium) value written into each object
                    do {
                        ret = objList->entries;
                        Struct_140e360d0_obj* obj = (Struct_140e360d0_obj*)*(__int64*)(objList->entries + 8 * index++);  // src: GUESS (medium) object pointer from list
                        obj->presentMask |= 0x20;  // set flag bit on object
                        obj->flagValue = flagValue;  // store value on object
                    } while (index < (unsigned __int64)objList->count);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
