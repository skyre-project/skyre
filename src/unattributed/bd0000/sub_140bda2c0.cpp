// name: IsEntryTableNonZero  // src: GUESS (confidence: low) (walks a 32-byte-stride table indexed by bytes, returns whether any entry is nonzero; owner class unc)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bda2c0_entryTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bda2c0_entryTable_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140bda2c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bda2c0_obj {
    unsigned char _pad_0[0x4];
    int type;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x50];
    float unk58;  // 58
    unsigned char _pad_5C[0x14];
    short unk70;  // 70
    unsigned char _pad_72[0x2];
    short unk74;                        // 74
    short unk76;                        // 76
    float unk78;                        // 78
    unsigned char _pad_7C[0x1C];
    float unk98;  // 98
    unsigned char _pad_9C[0xC];
    float unkA8;  // A8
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
    if ((type <= 4 || !(obj->unk58 > 0.0f)) &&
        (type <= 8 || !(obj->unk98 > 0.0f)) &&
        (type <= 9 || !(obj->unkA8 > 0.0f)) &&
        type > 6 && obj->unk78 > 0.0f) {
        char* entryTable = (char*)obj + obj->unk74;  // src: GUESS (low)  // table start, offset stored at +0x74
        char* entryTableEnd = entryTable + ((((long long)(int)(obj->unk70 * obj->unk76)) + 0xf) & ~0xfLL);  // src: GUESS (low)  // end rounded up to 16 bytes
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
