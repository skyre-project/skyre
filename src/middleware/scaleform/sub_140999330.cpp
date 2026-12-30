// name: MapMenu_AddMarkersWithoutDuplicates  // src: GUESS (confidence: medium) (adds the markers of an input list to the target list, with a map to leave out those that are there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140999330: processes entries and deduplicates records via BSScrapMap<unsigned int, unsigned int>
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140999330_v17: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140999330_v17 {
    unsigned char _pad_0[0x8];
    unsigned int targetKey;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    unsigned int unk18;  // 18
};
}

namespace {
// Struct_140999330_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140999330_data_el {
    unsigned char _pad_0[0x20];
    unsigned int replacementIndex;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x14];        // 24
};
}

namespace {
// Struct_140999330_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140999330_unk08 {
    unsigned char _pad_0[0xDF];
    unsigned char questType;  // DF  src: GUESS (low)
};
static_assert(sizeof(Struct_140999330_unk08) == 0xE0, "Struct_140999330_unk08 layout");
}

namespace {
// Struct_140999330_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140999330_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140999330_vftable) == 0x30, "Struct_140999330_vftable layout");
}

namespace {
// Struct_140999330_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140999330_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long owningQuest;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140999330_v11) == 0x10, "Struct_140999330_v11 layout");
}

typedef uint64_t u64;

struct ScrapArray {
    void* unk0;
    void* data;
    uint32_t unk10;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
    void* allocator;
};

extern "C" char vtbl_141985ca0[];
extern "C" char* DAT_143230778;
extern "C" unsigned char DAT_143258d90;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void BGSInstancedQuestObjective_GetDisplayText(void* self, void* a2);  // 140391bf0
extern "C" unsigned char PlayerCharacter_GetQuestTargetArray(char* self, unsigned long long* a2, unsigned long long* a3);  // 14074ae00
extern "C" void** BSScrapMap_unsigned_int_unsigned_int_dtor(char* self);  // 140995a50
extern "C" void MapMenu_UpdateTargets(void* targetList, void* ctx);  // 14099a810
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

namespace {

struct TempBuf {
    void* ptr;
    uint32_t len;
    uint32_t pad;
    ~TempBuf() {
        if (ptr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(ptr, false);
        }
    }
};

struct ScrapNode {
    ScrapNode* next;
    uint32_t key;
    uint32_t val;
};

struct ScrapMap {
    void* vftable;
    uint32_t capacity;
    uint32_t pad0C;
    ScrapNode** buckets;
    uint32_t count;
    uint32_t pad1C;
    void* allocator;
};

struct CallParams {
    unsigned long long f0;
    void* f8;
    unsigned long long f10;
    int f18;
    int pad1C;
    TempBuf* f20;
    ScrapArray* f28;
};

struct TargetList {
    char* data;
    uint64_t unk8;
    uint32_t count;
};

struct InputElement {
    Struct_140999330_v11* ptr;
    uint32_t unk8;
    uint32_t state;
};

struct InputArray {
    InputElement* data;
    uint64_t unk8;
    uint32_t count;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140999330(TargetList* object /* src: GUESS (low) */, InputArray* inputList /* src: GUESS (low) */, int contextFlags /* src: GUESS (low) */) {
    uint32_t count = object->count;

    union {
        ScrapArray arr;
        ScrapMap map;
    } u;

    u.arr.unk0 = nullptr;
    u.arr.data = nullptr;
    u.arr.unk10 = 0;
    BSTArrayBase_ctor((char*)&u.arr.size);

    InputElement* data = nullptr;
    if (inputList->count)
        data = inputList->data;

    while (true) {
        uint32_t cnt = inputList->count;
        InputElement* end = cnt ? (inputList->data + cnt) : nullptr;
        if (data == end)
            break;

        uint32_t sz = u.arr.size;
        if (u.arr.data != nullptr)
            sz = 0;
        u.arr.size = sz;

        Struct_140999330_v11* ptr = data->ptr;
        unsigned long long unk08 = ptr->owningQuest;
        if (unk08 && data->state == 1 && (g_BGSQuestObjective_SetState_flag || ((Struct_140999330_unk08*)ptr->owningQuest)->questType != 6)) {
            TempBuf objectiveText;
            objectiveText.ptr = nullptr;
            objectiveText.len = 0;
            BGSInstancedQuestObjective_GetDisplayText(data, &objectiveText);

            unsigned long long questReference = 0;
            PlayerCharacter_GetQuestTargetArray(g_pPlayer, &unk08, &questReference);
            if (questReference) {
                CallParams callParams;
                callParams.f0 = questReference;
                callParams.f8 = object;
                callParams.f10 = unk08;
                callParams.f18 = contextFlags;
                callParams.f20 = &objectiveText;
                callParams.f28 = &u.arr;
                MapMenu_UpdateTargets(data->ptr, &callParams);
            }
            if (objectiveText.ptr) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(objectiveText.ptr, false);
                objectiveText.ptr = nullptr;
            }
        }
        ++data;
    }

    if (u.arr.data) {
        BSScrapArrayAllocator_Deallocate(&u.arr);
        u.arr.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&u.arr.size);

    uint32_t reloadedCount = object->count;
    if (reloadedCount > count) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* scrapHeapRef = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, nullptr);

        uint32_t diff = reloadedCount - count;
        u.map.count = 0;
        u.map.vftable = vtbl_141985ca0;
        u.map.allocator = scrapHeapRef;
        u.map.capacity = diff;
        uint32_t byteSize = diff * 8;
        u.map.buckets = (ScrapNode**)ScrapHeap_Allocate((char*)scrapHeapRef, byteSize, 8);
        memset(u.map.buckets, 0, byteSize);

        if (count < reloadedCount) {
            uint64_t position = (uint64_t)count * 0x38;
            do {
                char* objectData = object->data;
                uint32_t searchedKey = *(uint32_t*)&((Struct_140999330_v17*)((char*)objectData + position))->targetKey;
                uint32_t bucketIndex = (*(uint32_t (**)(ScrapMap*, uint32_t))((Struct_140999330_vftable*)u.map.vftable)->unk08)(&u.map, searchedKey);
                ScrapNode* next = u.map.buckets[bucketIndex];
                if (next) {
                    while (!(*(bool (**)(ScrapMap*, uint32_t, uint32_t))((Struct_140999330_vftable*)u.map.vftable)->unk10)(&u.map, searchedKey, next->key)) {
                        next = next->next;
                        if (!next)
                            goto LABEL_32;
                    }
                    *(uint32_t*)&((Struct_140999330_data_el*)object->data)[next->val].replacementIndex = count;
                    *(uint32_t*)&((Struct_140999330_v17*)((char*)objectData + position))->unk18 = 4;
                }
            LABEL_32:
                uint32_t insertedKey = *(uint32_t*)&((Struct_140999330_v17*)((char*)objectData + position))->targetKey;
                uint64_t insertBucket = (*(uint32_t (**)(ScrapMap*, uint32_t))((Struct_140999330_vftable*)u.map.vftable)->unk08)(&u.map, insertedKey);
                ScrapNode* reloadedNext = u.map.buckets[insertBucket];
                if (reloadedNext) {
                    while (!(*(bool (**)(ScrapMap*, uint32_t, uint32_t))((Struct_140999330_vftable*)u.map.vftable)->unk10)(&u.map, insertedKey, reloadedNext->key)) {
                        reloadedNext = reloadedNext->next;
                        if (!reloadedNext)
                            goto LABEL_35;
                    }
                    (*(void (**)(ScrapMap*, ScrapNode*))((Struct_140999330_vftable*)u.map.vftable)->unk20)(&u.map, reloadedNext);
                    (*(void (**)(ScrapMap*, ScrapNode*, uint32_t, uint32_t))((Struct_140999330_vftable*)u.map.vftable)->unk18)(&u.map, reloadedNext, insertedKey, count);
                } else {
                LABEL_35:
                    ScrapNode* newNode = (*(ScrapNode * (**)(ScrapMap*))((Struct_140999330_vftable*)u.map.vftable)->unk28)(&u.map);
                    (*(void (**)(ScrapMap*, ScrapNode*, uint32_t, uint32_t))((Struct_140999330_vftable*)u.map.vftable)->unk18)(&u.map, newNode, insertedKey, count);
                    newNode->next = u.map.buckets[insertBucket];
                    u.map.buckets[insertBucket] = newNode;
                    ++u.map.count;
                }
                ++count;
                position += 0x38;
            } while (count < reloadedCount);
        }
        BSScrapMap_unsigned_int_unsigned_int_dtor((char*)&u.map);
    }
}
