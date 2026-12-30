// name: ApplyPairResultToObjects  // src: GUESS (confidence: low) (Filed under an unrelated Scaleform class; it tests a float from a two-pointer helper, then sets flag)
#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e36030_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e36030_entries_el {
    unsigned char _pad_0[0x8];
    long long chars;                    // 08  src: GUESS (medium)
    long long length;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e36030_entries_el) == 0x18, "Struct_140e36030_entries_el layout");
}
// Calls sub_140e36e10 on a 2-entry descriptor, then flags/stamps each object in a2 when the float result is nonzero.

namespace {
// Struct_140e36030_descriptor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36030_descriptor {
    long long entries;                    // 00  src: GUESS (low)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e36030_descriptor) == 0x10, "Struct_140e36030_descriptor layout");
}

namespace {
// Struct_140e36030_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36030_obj {
    unsigned char _pad_0[0x5E];
    short flagValue;  // 5E  src: GUESS (low)
    unsigned char _pad_60[0x2];
    unsigned short presentMask;  // 62  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140e36030_obj) == 0x68, "Struct_140e36030_obj layout");
}

extern "C" __int64 BSScaleform_ParseFloat(float* out, __int64 a, __int64 b);  // 140e36e10

extern "C" __int64 sub_140e36030(__int64 unusedCtx /* src: GUESS (high) */, Struct_140e36030_descriptor* objects /* src: GUESS (medium) */, Struct_140e36030_descriptor* descriptor /* src: GUESS (medium) */) {
    u64 i = 0;  // src: GUESS (high)
    __int64 result = 0;
    Struct_140e36030_entries_el* entries = (Struct_140e36030_entries_el*)descriptor->entries;  // src: GUESS (medium)
    // Entry 0 must be type 2; otherwise the check falls through to entry 1.
    if (*(int*)entries != 2 || (result = 1, (unsigned long long)descriptor->count >= 2)) {
        if (((int*)entries)[6 * result] == 3) {
            __int64 ptrB = entries[result].length;  // src: GUESS (medium)
            __int64 ptrA = entries[result].chars;  // src: GUESS (medium)
            float outFloat = 0.0f;  // src: GUESS (medium)
            result = BSScaleform_ParseFloat(&outFloat, ptrA, ptrB);
            if (outFloat != 0.0f) {
                if (objects->count) {
                    s64 flagValue = outFloat;  // src: GUESS (medium)
                    do {
                        result = objects->entries;
                        Struct_140e36030_obj* obj = (Struct_140e36030_obj*)*(__int64*)(objects->entries + 8 * i);  // src: GUESS (medium)
                        i++;
                        obj->presentMask |= 0x10;
                        obj->flagValue = flagValue;
                    } while (i < (unsigned long long)objects->count);
                }
            }
        }
    }
    return result;
}
