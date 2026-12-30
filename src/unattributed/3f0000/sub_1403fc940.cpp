// name: `anonymous namespace'::GetMaterial  // src: LE_MAP (?GetMaterial@?A0xa0265d75@@YAIABVhkpContactPointEvent@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.1)
// sub_1403fc940 -- value of slot idx of slots (slot object = slots[idx+1], record at +0x20): when the record's type
// (+0x4c & 0x7f) is 0x11, forward slots[5]'s float triple scaled by 69.99125 to sub_1401a59d0 with the global
// object; otherwise look the slot's entry up through sub_141051cc0/sub_141051b70 and forward to
// sub_141082f40, falling back to the slot's id (+0x20 of the record's object) when any lookup step is empty.
#include "types/TES.h"
#include "types/hkpTriangleShape.h"
#include "skd_ints.h"
#include "types/Struct_1403fcbb0.h"
#include "types/bhkShape.h"
#include "types/hkpShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403fc940_idx64: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fc940_idx64 {
    unsigned char _pad_0[0x139];
    unsigned char idCount;  // 139  src: GUESS (medium)
};
}

namespace {
// Struct_1403fc940_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fc940_unk08 {
    unsigned char _pad_0[0x139];
    unsigned char idCount;  // 139  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fc940_unk08) == 0x13A, "Struct_1403fc940_unk08 layout");
}

struct TES;

namespace {
struct Struct_1403fc940_entryTarget;
}

namespace {
// Struct_1403fc940_entryTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc940_entryTarget {
    unsigned char _pad_0[0x10];
    Struct_1403fc940_entryTarget* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int slotId;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403fc940_entryTarget) == 0x28, "Struct_1403fc940_entryTarget layout");
}

namespace {
// Struct_1403fc940_slotEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc940_slotEntry {
    Struct_1403fc940_entryTarget* entryTarget;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x24];
    unsigned char shapeType;  // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_1403fc940_slotEntry) == 0x30, "Struct_1403fc940_slotEntry layout");
}

namespace {
// Struct_1403fc940_slotInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc940_slotInfo {
    int shapeIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1403fc940_slotInfo) == 0x8, "Struct_1403fc940_slotInfo layout");
}
extern "C" unsigned int bhkShape_func(bhkShape* self, int idx);  // 141082f40
extern "C" void* GetCdBodyShapeCollection(void* self);  // 141051cc0
extern "C" hkpTriangleShape* bhkUtilFunctions_GetChildShape(void* a1, void* a2, unsigned int a3, void* a4, unsigned int a5);  // 141051b70
extern "C" char* sub_1403fcbb0(Struct_1403fcbb0* self, int idx);
extern "C" TES* DAT_1432303b8;

extern "C" unsigned sub_1403fc940(Struct_1403fcbb0* slots /* src: GUESS (medium) */, int slotIdx /* src: GUESS (high) */) {
    s64 idx64 = slotIdx;  // src: GUESS (high) -- widened copy of slotIdx
    Struct_1403fc940_slotEntry* slotEntry = (Struct_1403fc940_slotEntry*)((char*)((long long*)slots)[idx64 + 1] + 0x20);  // src: GUESS (medium) -- record pointer slot of this slot object
    Struct_1403fc940_entryTarget* entryTarget = slotEntry->entryTarget;  // src: GUESS (medium) -- object referenced by the record
    if (entryTarget) entryTarget = entryTarget->next;
    if ((slotEntry->shapeType & 0x7f) == 0x11) {
        float* vec = (float*)slots->contactPoint;  // src: GUESS (medium) -- float triple being forwarded
        float scaledPos[4];  // src: GUESS (medium) -- retail: {x, y, z} at rsp+0x30; the 4th dword is never written
        *(long long*)&scaledPos[0] = 0;
        *(int*)&scaledPos[2] = 0;
        scaledPos[0] = vec[0] * 69.991249f;
        scaledPos[1] = vec[1] * 69.991249f;
        scaledPos[2] = vec[2] * 69.991249f;
        return g_tes->GetLandMaterialType(scaledPos);
    }
    if (!entryTarget) return 0;
    unsigned slotId = entryTarget->slotId;  // src: GUESS (medium) -- fallback return value
    hkpShape* shapeData = (hkpShape*)GetCdBodyShapeCollection(slotEntry);  // src: GUESS (low) -- lookup result
    if (shapeData) {
        unsigned count = ((Struct_1403fc940_idx64*)(((long long*)slots)[idx64 + 1]))->idCount;  // src: GUESS (low) -- entry count
        if (count) {
            unsigned* idList = &((unsigned*)slots->unk50)[(int)((int)idx64 * (unsigned)((Struct_1403fc940_unk08*)slots->bodyA)->idCount)];  // src: GUESS (low) -- id list
            if (idList) {
                char lookupBuf[0x200];  // src: GUESS (low) -- scratch buffer for the lookup
                hkpTriangleShape* found = bhkUtilFunctions_GetChildShape(shapeData, idList, count, lookupBuf, 1);  // src: GUESS (low) -- lookup hit
                if (found) {
                    bhkShape* ownerObj = (bhkShape*)found->userData;  // src: GUESS (medium) -- object forwarded to sub_141082f40
                    if (ownerObj) {
                        Struct_1403fc940_slotInfo* slotInfo = (Struct_1403fc940_slotInfo*)sub_1403fcbb0(slots, idx64);  // src: GUESS (low) -- per-slot info, idx payload at offset 0
                        return bhkShape_func(ownerObj, slotInfo->shapeIndex);
                    }
                }
            }
        }
    }
    return slotId;  // src: GUESS (low)
}
