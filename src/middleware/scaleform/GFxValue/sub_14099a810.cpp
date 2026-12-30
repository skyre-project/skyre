// name: MapMenu_UpdateTargets  // src: GUESS (confidence: medium) (goes over the targets, takes out those whose handle is no longer valid and updates the others)
// sub_14099a810: iterates an array of entries, validates handles, and updates/removes records in target arrays.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/TESQuestTarget.h"

namespace {
// Struct_14099a810_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14099a810_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int handleBits;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14099a810_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14099a810_unk08_el {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x8];         // 30
};
}

namespace {
// Struct_Container_data_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Container_data_el_3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x2C];         // 0C
};
}

namespace {
// Struct_14099a810_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a810_elem {
    void* markerData;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14099a810_elem) == 0x18, "Struct_14099a810_elem layout");
}

// TESQuestTarget in sub_14099a810: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14099a810_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099a810_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14099a810_unk00_el) == 0x38, "Struct_14099a810_unk00_el layout");
}

namespace {
// Struct_14099a810_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099a810_entry {
    unsigned char _pad_0[0x8];
    unsigned char smartPointer[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14099a810_entry) == 0x10, "Struct_14099a810_entry layout");
}

namespace {
// Struct_14099a810_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a810_result {
    unsigned char _pad_0[0x10];
    unsigned char targets[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099a810_result) == 0x18, "Struct_14099a810_result layout");
}

namespace {
// Struct_14099a810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a810_a1 {
    unsigned char _pad_0[0x18];
    unsigned int targetCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099a810_a1) == 0x1C, "Struct_14099a810_a1 layout");
}

namespace {
// Struct_14099a810_arr0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099a810_arr0 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099a810_arr0) == 0x14, "Struct_14099a810_arr0 layout");
}

namespace {
// Struct_14099a810_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099a810_a2 {
    Struct_14099a810_arr0* activeTargets;       // 00  src: GUESS (low)
    void* markerList;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
    int map;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* pStr;                        // 20  src: GUESS (low)
    void* ids;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14099a810_a2) == 0x30, "Struct_14099a810_a2 layout");
}

namespace {
// Struct_14099a810_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14099a810_v19 {
    Struct_14099a810_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14099a810_v19) == 0x18, "Struct_14099a810_v19 layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_1421a4280[];
extern "C" unsigned int DAT_143230774;

struct IAllocatorFunctor;

extern "C" void MapMarkerData_dtor(void** self);  // 1401908c0
extern "C" unsigned* TESQuestTarget_GetTargetRef(char* self, unsigned* out, char flag, void* src);  // 1403e2be0
extern "C" int* Map_GetVisibleTarget(int* result, int* target, char* path, int map, char needsPath);  // 140999780
extern "C" bool AreMarkersInSameWorld(char* worlds);  // 14099a5a0
extern "C" __int64 MapMenu_AddTarget(__int64 a1, int* handlePtr, int kind, int a4, const char* str);  // 14099a680
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

namespace {

struct ScrapArray {
    void* unk0;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14099a810(Struct_14099a810_a1* targetList /* src: GUESS (medium) */, Struct_14099a810_a2* ctx /* src: GUESS (medium) */) {
    Struct_14099a810_result* result = (Struct_14099a810_result*)targetList;
    unsigned int i = 0;
    if (targetList->targetCount > 0) {
        do {
            TESQuestTarget* questTarget = (TESQuestTarget*)((char**)(*(uintptr_t*)&result->targets))[i];
            Struct_14099a810_arr0* arr0 = ctx->activeTargets;
            unsigned int idx = 0xFFFFFFFF;
            unsigned int count0 = arr0->count;
            unsigned int j = 0;
            if (count0 != 0) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = j;
                    if (((char**)(*(uintptr_t*)arr0))[j] != (char*)questTarget)
                        idx = 0xFFFFFFFF;
                    ++j;
                } while (j < count0);

                if (idx != 0xFFFFFFFF) {
                    const char** pStr = (const char**)ctx->pStr;
                    const char* str = str_Empty_19;
                    if (*pStr)
                        str = *pStr;

                    char* pathField = (char*)&questTarget->teleportPath;
                    int map = ctx->map;
                    unsigned int tempOut;
                    unsigned int* targetRef = TESQuestTarget_GetTargetRef((char*)questTarget, &tempOut, 1, ctx->unk10);
                    __int64 destRef = (long long)ctx->markerList;
                    int targetHandle = *targetRef;
                    int visibleHandle;
                    Map_GetVisibleTarget(&visibleHandle, &targetHandle, pathField, map, 1);

                    unsigned int handle = visibleHandle;
                    unsigned int index = handle & 0xFFFFF;
                    Struct_14099a810_entry* entry = (Struct_14099a810_entry*)&BSPointerHandleManager_5_HandleEntries[index * 4];
                    unsigned int flags = ((unsigned int*)entry)[0];

                    if ((flags & 0x4000000) != 0 &&
                        (flags & 0x3F00000) == (handle & 0x3F00000) &&
                        (((Struct_14099a810_unk08*)(*(uintptr_t*)entry->smartPointer))->handleBits >> 11) == index &&
                        handle != hPlayer &&
                        AreMarkersInSameWorld(pathField)) {
                        targetHandle = handle;
                        unsigned int dstIdx = MapMenu_AddTarget(destRef, &targetHandle, 1, map, str);
                        if (dstIdx != 0xFFFFFFFF) {
                            *(uintptr_t*)&((Struct_14099a810_unk08_el*)(*(uintptr_t*)ctx->markerList))[dstIdx].unk28 = (uintptr_t)ctx->unk10;
                            Struct_14099a810_v19* destList = (Struct_14099a810_v19*)ctx->markerList;
                            unsigned int destId = ((Struct_Container_data_el_3*)destList->entries)[dstIdx].unk08;
                            ScrapArray* destIds = (ScrapArray*)ctx->ids;

                            unsigned int idx2 = 0xFFFFFFFF;
                            unsigned int count2 = destIds->size;
                            unsigned int k = 0;
                            if (count2 != 0) {
                                do {
                                    if (idx2 != 0xFFFFFFFF)
                                        break;
                                    idx2 = k;
                                    if (destIds->data[k] != destId)
                                        idx2 = 0xFFFFFFFF;
                                    ++k;
                                } while (k < count2);
                            }

                            if (idx2 != 0xFFFFFFFF) {
                                unsigned int rem = destList->count - dstIdx - 1;
                                unsigned int moveCount = 1;
                                if (rem < 1)
                                    moveCount = rem;
                                Struct_14099a810_elem* elem = (Struct_14099a810_elem*)(destList->entries)[dstIdx].unk00;
                                void** ptr = (void**)elem->markerData;
                                if (ptr) {
                                    MapMarkerData_dtor(ptr);
                                    operator_delete_sized(ptr, 0x18);
                                }
                                BSFixedString_Release(&elem->name);
                                BSTArrayBase_MoveItems(&destList->count, (char*)destList->entries, dstIdx, destList->count - moveCount, moveCount, 0x38);
                                destList->count -= 1;
                            } else {
                                unsigned int newIdx;
                                {
                                    AllocFunctor func(destIds);
                                    newIdx = BSTArrayBase_AddUninitialized(&destIds->size, (IAllocatorFunctor*)&func, destIds->cap, 4);
                                }
                                if (newIdx != 0xFFFFFFFF) {
                                    destIds->data[newIdx] = destId;
                                }
                            }
                        }
                    }
                }
            }
            ++i;
            result = (Struct_14099a810_result*)targetList;
        } while (i < targetList->targetCount);
    }
    return (__int64)result;
}
