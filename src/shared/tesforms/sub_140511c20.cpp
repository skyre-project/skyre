// name: AddOrRemoveLODWater  // src: COMMUNITY (CrashLogger; the code agrees: adds or removes LOD water per shape according to flag)
// sub_140511c20: table visitor updating entry registration state
#include "types/BSResourceEntry.h"
#include "types/NiObject.h"
#include "types/TESWaterSystem.h"
#include "types/NiAVObject.h"
#include "types/TESWorldSpace.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_37: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_37 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
}

namespace {
// Struct_140511c20_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140511c20_unk00 {
    unsigned char _pad_0[0x8];
    char* worldSpace;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140511c20_EntryRef_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140511c20_EntryRef_base {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140511c20_EntryRef_base) == 0x34, "Struct_140511c20_EntryRef_base layout");
}

namespace {
struct Struct_140511c20_sub;
}
namespace {
// Struct_140511c20_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140511c20_p {
    unsigned char _pad_0[0x28];
    Struct_140511c20_sub* terrainNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140511c20_p) == 0x30, "Struct_140511c20_p layout");
}

namespace {
// Struct_140511c20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511c20_entry {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511c20_entry) == 0x10, "Struct_140511c20_entry layout");
}

namespace {
struct Struct_140511c20_flagPtr;
}

namespace {
// Struct_140511c20_flagPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511c20_flagPtr {
    unsigned char showWater;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140511c20_flagPtr) == 0x8, "Struct_140511c20_flagPtr layout");
}

namespace {
// Struct_140511c20_flags: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511c20_flags {
    Struct_140511c20_flagPtr* flagPtr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140511c20_flags) == 0x8, "Struct_140511c20_flags layout");
}

namespace {
// Struct_140511c20_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140511c20_obj {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_140511c20_obj) == 0x128, "Struct_140511c20_obj layout");
}

namespace {
// Struct_140511c20_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140511c20_sub {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140511c20_obj* multiBoundNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x9];
    unsigned char hasWater;                // 21  src: GUESS (medium)
    unsigned char isWaterAdded;                // 22  src: GUESS (medium)
    unsigned char _pad_23[0x5];
};
static_assert(sizeof(Struct_140511c20_sub) == 0x28, "Struct_140511c20_sub layout");
}

namespace {
// Struct_140511c20_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140511c20_table {
    void* entryArr;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    int lockVal;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140511c20_table) == 0x20, "Struct_140511c20_table layout");
}

extern "C" void BSResource_EntryQueue_Push_14ca0(char* base, char* val, unsigned int param3);  // 140514ca0

extern "C" char DAT_1420b3360[];
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" char* DAT_1431fd0e8;
extern "C" char* DAT_143203528;

namespace {
struct EntryRef {
    char* p;  // src: GUESS (medium)
    __forceinline EntryRef(char* e /* src: GUESS (medium) */) : p(e) {
        _InterlockedIncrement((volatile long*)&((Struct_p_a0_37*)e)->unk0C[0]);
    }
    __forceinline ~EntryRef() {
        char* mgr = BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
        long cur = ((BSResourceEntry*)p)->refCount;  // src: GUESS (medium)
        for (;;) {
            long prev = cur;  // src: GUESS (medium)
            if (cur == 0x30000001) {
                cur = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, 0x40000000, 0x30000001);
                if (cur == 0x30000001) {
                    char* base = mgr + 0x1F8;  // src: GUESS (medium)
                    BSResource_EntryQueue_Push_14ca0(base, p, *(unsigned int*)&((Struct_140511c20_EntryRef_base*)base)->unk30 + 1);
                    break;
                }
            } else {
                cur = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, cur - 1, cur);
                if (cur == prev)
                    break;
            }
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140511c20(Struct_140511c20_table* table /* src: GUESS (low) */, Struct_140511c20_flags* flags /* src: GUESS (medium) */) {
    // spin-acquire the table lock (count in low bits of 0x1C)
    long lockVal = table->lockVal;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    do {
        expected = lockVal & 0x7FFFFFFF;
        lockVal = _InterlockedCompareExchange((volatile long*)&table->lockVal, expected + 1, expected);
    } while (lockVal != expected);

    unsigned int idx = 0;  // src: GUESS (high)
    if (table->capacity > 0) {
        do {
            char** entryArr = (char**)table->entryArr;  // src: GUESS (medium)
            Struct_140511c20_entry* entry = (Struct_140511c20_entry*)entryArr[idx];  // src: GUESS (medium)
            if (entry && (char*)entry != g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry) {
                unsigned int state = (entry->stateFlags & 0x70000000u) + 0xD0000000u;  // src: GUESS (low)
                if ((state & 0xEFFFFFFFu) == 0) {
                    EntryRef ref(((char**)table->entryArr)[idx]);  // src: GUESS (medium)
                    Struct_140511c20_flagPtr* flagPtr = flags->flagPtr;  // src: GUESS (medium)
                    Struct_140511c20_sub* sub = ((Struct_140511c20_p*)ref.p)->terrainNode;  // src: GUESS (medium)
                    if (sub) {
                        Struct_140511c20_obj* obj = sub->multiBoundNode;  // src: GUESS (medium)
                        if (obj && sub->isWaterAdded != flagPtr->showWater && sub->hasWater != 0) {
                            for (unsigned int i = 0; i < obj->childCount; ++i) {  // src: GUESS (medium)
                                NiObject* item = (NiObject*)((void**)obj->children)[i];  // src: GUESS (medium)
                                BSTriShape* res = item->AsTriShape();  // src: GUESS (low)
                                if (flagPtr->showWater) {
                                    TESWorldSpace* worldSpace = (TESWorldSpace*)((Struct_140511c20_unk00*)(*(char**)sub->unk00))->worldSpace;  // src: GUESS (low)
                                    TESWaterSystem_pInstance->AddLODWater(res, worldSpace, (NiNode*)NiPointer_NiNode_BGSTerrainManager_spWaterNode, (BSMultiBoundNode*)obj, true);
                                    sub->isWaterAdded = 1;
                                } else {
                                    TESWaterSystem_pInstance->RemoveLODWater(res, (NiNode*)NiPointer_NiNode_BGSTerrainManager_spWaterNode);
                                    sub->isWaterAdded = 0;
                                }
                            }
                        }
                    }
                }
            }
            ++idx;
        } while (idx < table->capacity);
    }

    // release the lock and fence before returning
    _InterlockedDecrement((volatile long*)&table->lockVal);
    _mm_mfence();
}
