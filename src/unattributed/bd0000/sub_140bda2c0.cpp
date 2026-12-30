// name: IsEntryTableNonZero  // src: GUESS (confidence: low) (walks a 32-byte-stride table indexed by bytes, returns whether any entry is nonzero; owner class unc)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bda2c0_entryTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bda2c0_entryTable_el {
    unsigned char weight[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bda2c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bda2c0_obj {
    unsigned char _pad_0[0x4];
    int type;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x50];
    float firstWeight;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x14];
    short entryCount;  // 70  src: GUESS (low)
    unsigned char _pad_72[0x2];
    short entryOffset;                        // 74  src: GUESS (medium)
    short entryStride;                        // 76  src: GUESS (low)
    float ragdollWeight;                        // 78  src: GUESS (low)
    unsigned char _pad_7C[0x1C];
    float secondWeight;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0xC];
    float thirdWeight;  // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140bda2c0_obj) == 0xB0, "Struct_140bda2c0_obj layout");
}
extern "C" char DAT_1420c5c70[];

extern "C" unsigned char sub_140bda2c0(s64* handle /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned char result = bAlwaysDriveRagdoll_Animation[0];  // src: GUESS (medium)
    s64 loopCount = count;  // src: GUESS (medium)
    if (!handle) return result;
    Struct_140bda2c0_obj* obj = (Struct_140bda2c0_obj*)(*handle);  // src: GUESS (medium)
    int type = obj->type;  // src: GUESS (low)
    if ((type <= 4 || !(obj->firstWeight > 0.0f)) &&
        (type <= 8 || !(obj->secondWeight > 0.0f)) &&
        (type <= 9 || !(obj->thirdWeight > 0.0f)) &&
        type > 6 && obj->ragdollWeight > 0.0f) {
        char* entryTable = (char*)obj + obj->entryOffset;  // src: GUESS (low)  // table start, offset stored at +0x74
        char* entryTableEnd = entryTable + ((((long long)(int)(obj->entryCount * obj->entryStride)) + 0xf) & ~0xfLL);  // src: GUESS (low)  // end rounded up to 16 bytes
        if (entryTable && entryTableEnd && count > 0) {
            for (long long idx = 0; idx < loopCount; ++idx) {  // src: GUESS (low)
                if (result) break;
                signed char code = *(signed char*)(idx + entryTableEnd);  // src: GUESS (low)  // 0xff marks an empty slot
                result = 0;
                if (code != (signed char)0xff) {
                    float* entry = (float*)&((Struct_140bda2c0_entryTable_el*)entryTable)[(long long)code];  // src: GUESS (low)  // 32-byte stride
                    if (entry && !(*entry == 0.0f)) result = 1;
                }
            }
        }
        return result;
    }
    return 1;
}
