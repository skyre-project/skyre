#include "skd_ints.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// name: ApplyRecordDepthToObjects  // src: GUESS (confidence: low) (scans records for tag 3, computes a float, then ORs flag 4 and stores a short stamp into each object)
// sub_140e36680: scan a 24-byte record array for tag 3, query sub_140e36e10 (BSScaleform::ParseFloat) for a float, and flag/stamp each object in a2 when it is nonzero.

namespace {
// Struct_140e36680_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36680_obj {
    unsigned char _pad_0[0x5A];
    short stamp;  // 5A  src: GUESS (low)
    unsigned char _pad_5C[0x6];
    unsigned short presentMask;  // 62  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140e36680_obj) == 0x68, "Struct_140e36680_obj layout");
}

namespace {
// Struct_140e36680_objects: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e36680_objects {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e36680_objects) == 0x10, "Struct_140e36680_objects layout");
}
extern "C" __int64 BSScaleform_ParseFloat(float* out, void* a, void* b);  // 140e36e10

extern "C" __int64 sub_140e36680(__int64 unusedCtx /* src: GUESS (low) */, Struct_140e36680_objects* objects /* src: GUESS (medium) */, Struct_140e36680_objects* recordRange /* src: GUESS (medium) */) {
    u64 objIndex = 0;  // src: GUESS (medium)
    char* record = (char*)recordRange->entries;  // src: GUESS (medium)
    __int64 ret = 0;  // src: GUESS (medium)
    if (*(int*)record != 2 || (ret = 1, (unsigned __int64)recordRange->count >= 2)) {
        if (*(int*)(record + 24 * ret) == 3) {
            __int64 dataB = *(__int64*)(record + 24 * ret + 0x10 + 8);  // src: GUESS (low)
            __int64 dataA = *(__int64*)(record + 24 * ret + 0x8);  // src: GUESS (low)
            float depth = 0.0f;  // src: GUESS (medium)
            ret = BSScaleform_ParseFloat(&depth, (void*)dataA, (void*)dataB);  // src: GUESS (low)
            if (depth != 0.0f) {
                if (objects->count) {
                    int stamp = depth;  // src: GUESS (medium)
                    do {
                        ret = objects->entries;
                        Struct_140e36680_obj* obj = (Struct_140e36680_obj*)*(__int64*)(objects->entries + 8 * objIndex);  // src: GUESS (medium)
                        objIndex++;
                        obj->presentMask |= 4;
                        obj->stamp = stamp;
                    } while (objIndex < (unsigned __int64)objects->count);
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
