// name: SkyrimScript::RegisterEventListener  // src: GUESS (confidence: low) (looks up form by ID, creates per-key Entry, appends id, refcounted obj to its array)
// Reconstruct sub_1409c88f0
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_arrBase_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_arrBase_node {
    unsigned char _pad_0[0x15];
    unsigned char unk15;  // 15
};
}

namespace {
// Struct_arrBase_node_2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_arrBase_node_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409c88f0_Entry_setStorage_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c88f0_Entry_setStorage_v {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];  // 04
};
static_assert(sizeof(Struct_1409c88f0_Entry_setStorage_v) == 0xC, "Struct_1409c88f0_Entry_setStorage_v layout");
}

namespace {
// Struct_1409c88f0_Entry_setStorage: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1409c88f0_Entry_setStorage {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
};
static_assert(sizeof(Struct_1409c88f0_Entry_setStorage) == 0x30, "Struct_1409c88f0_Entry_setStorage layout");
}

namespace {
// Struct_1409c88f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c88f0_a1 {
    unsigned char _pad_0[0x4];
    unsigned int formID;                 // 04  src: GUESS (medium)
    unsigned char entryMap[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entryTable[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c88f0_a1) == 0x18, "Struct_1409c88f0_a1 layout");
}

namespace {
// Struct_1409c88f0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c88f0_dst {
    unsigned int elemId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* heldRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c88f0_dst) == 0x10, "Struct_1409c88f0_dst layout");
}

struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
};

extern "C" void* BSTScatterTable_Insert_c5ad0(void* a1, unsigned* a2, void* a3, void* a4);  // 1401c5ad0
extern "C" void ClearEntriesAndFree(char* self);  // 1401c6630
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" uint64_t* TESQuest_FindStage(void* self, uint16_t searchId);  // 1403d1b00
extern "C" void* BSTScatterTable_Insert_ca680(void* a1, unsigned* a2, void* a3, void* a4);  // 1409ca680
extern "C" void ReleaseAllEntries(void** self);  // 1409cad00
extern "C" bool BSTScrapHashMap_Find_cb430(char* self, unsigned* key, long long* out);  // 1409cb430
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_142077c88[];
extern "C" char vtbl_1417e16e8[];

namespace {

struct ArrayHeap {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline ArrayHeap() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayHeap() { ReleaseAllEntries(&data); }
};

struct ArrayBase {
    unsigned size;
    unsigned pad;
    uint64_t unk08;  // retail: Entry's set starts at +0x28 and Entry allocates 0x58 (this was 0x50)
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() {}
};

// retail packs this 4-byte (f04 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct SetMember {
    uint32_t pad0;
    uint64_t f04;
    uint32_t f0c;
    void* sentinel;
    uint64_t f18;
    uint64_t f20;
    uint32_t count;
    uint32_t pad2c;
    __forceinline SetMember()
        : f04(0), f0c(0), sentinel(g_SkyrimScript_RegisterEventListener_data), f20(0), count(0) {}
    __forceinline ~SetMember() { ClearEntriesAndFree((char*)this); }
};
#pragma pack(pop)
static_assert(sizeof(SetMember) == 0x30, "SetMember layout");
static_assert(offsetof(SetMember, f04) == 0x4, "SetMember layout");
static_assert(offsetof(SetMember, f18) == 0x18, "SetMember layout");
static_assert(offsetof(SetMember, pad2c) == 0x2c, "SetMember layout");

struct Entry {
    volatile long refCount;
    int pad04;
    ArrayHeap arrHeap;
    ArrayBase arrBase;
    char setStorage[0x30];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline Entry(void* form, uint16_t idx, void** scratch)
        : refCount(0), arrHeap(), arrBase() {
        *scratch = &arrHeap;
        *(uint64_t*)&((Struct_1409c88f0_Entry_setStorage_v*)setStorage)->unk04[0] = 0;
        ((Struct_1409c88f0_Entry_setStorage*)setStorage)->unk0C = 0;
        *(void**)&((Struct_1409c88f0_Entry_setStorage*)setStorage)->unk10 = g_SkyrimScript_RegisterEventListener_data;
        ((Struct_1409c88f0_Entry_setStorage*)setStorage)->unk20 = 0;
        ((Struct_1409c88f0_Entry_setStorage*)setStorage)->unk28 = 0;
        uint64_t* list = TESQuest_FindStage(form, idx);
        if (list) {
            uint64_t* node = list + 1;
            if (node) {
                // retail: do { if (!*node) break; ...; node = node->next; } while (node) -- a null `next`
                // ends the list (the old `while (*node)` dereferenced it)
                do {
                    if (!*node) break;
                    ++*(uint32_t*)&((Struct_1409c88f0_Entry_setStorage*)setStorage)->unk28;
                    // retail: LOBYTE(v28) = 0; sub_1401c5ad0(set, &v23, &v28) -- the out flag is the LOCAL's byte
                    // (the old code cleared / handed out *scratch, i.e. the low byte of arrHeap.data)
                    void* flag = *scratch;
                    *(uint8_t*)&flag = 0;
                    unsigned val = ((Struct_arrBase_node*)(*node))->unk15;
                    char dummy[4];
                    BSTScatterTable_Insert_c5ad0(setStorage, &val, &flag, dummy);
                    node = (uint64_t*)((Struct_arrBase_node_2*)node)->unk08;
                } while (node);
            }
        }
    }

    __forceinline ~Entry() {
        ClearEntriesAndFree(setStorage);
    }

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }
};

struct EntryPtr {
    Entry* p;
    __forceinline EntryPtr() : p(nullptr) {}
    __forceinline EntryPtr(Entry* e) : p(e) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~EntryPtr() {
        if (p) p->Release();
    }
    __forceinline void Assign(Entry* e) {
        Entry* old = p;
        if (e != old) {
            if (e) _InterlockedIncrement(&e->refCount);
            p = e;
            if (old) old->Release();
        }
    }
};

struct RefObj {
    void** vftbl;
    volatile long refCount;
};

struct ElemItem {
    unsigned id;
    int pad;
    RefObj* obj;
    __forceinline ElemItem(unsigned i, RefObj* o) : id(i), obj(o) {
        if (obj) _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~ElemItem() {
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vftbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409c88f0(Struct_1409c88f0_a1* owner /* src: GUESS (medium) */, unsigned tableKey /* src: GUESS (medium) */, unsigned itemId /* src: GUESS (medium) */, RefObj* object /* src: GUESS (medium) */) {
    void* scratch;
    EntryPtr ptr;
    unsigned elemId = itemId;  // src: GUESS (medium)
    uint16_t shortKey = tableKey;

    if (!BSTScrapHashMap_Find_cb430((char*)&owner->entryMap, &tableKey, (long long*)&ptr.p) || !ptr.p) {
        TESForm* form = TESForm_GetFormByNumericID(owner->formID);  // src: GUESS (medium)
        if (form->formType == 0x4D) {
            {
                EntryPtr tmp(new Entry(form, shortKey, &scratch));
                ptr.Assign(tmp.p);
            }
            char outFlag[3];
            BSTScatterTable_Insert_ca680(&owner->entryTable, &tableKey, &ptr.p, outFlag);
            elemId = itemId;
        }
        if (!ptr.p) {
            return false;
        }
    }

    {
        ElemItem item(elemId, object);
        ArrayHeap* heap = &ptr.p->arrHeap;
        unsigned idx;
        {
            FunctorGuard func(heap);
            idx = BSTArrayBase_AddUninitialized(&ptr.p->arrBase.size, &func.f, heap->cap, 0x10);
        }
        Struct_1409c88f0_dst* dst = &((Struct_1409c88f0_dst*)heap->data)[(uint64_t)idx];
        dst->elemId = elemId;
        dst->heldRef = object;
        if (object) {
            _InterlockedIncrement(&object->refCount);
        }
    }

    return ptr.p != nullptr;
}
