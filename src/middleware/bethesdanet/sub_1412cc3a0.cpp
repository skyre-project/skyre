// name: BSPlatform::ModCategories::GetEntries  // src: GUESS (confidence: low) (walk name list at a1+0x30, append 16-byte entries to BSTArray a2, return index/value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cc3a0: walk name list at a1+0x30, append 16-byte entries to BSTArray a2, return index/value.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412cc3a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc3a0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long requestId;           // 18  src: GUESS (medium)
    unsigned int cachedStatus;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* names;                        // 28  src: GUESS (medium)
    char* head;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cc3a0_a1) == 0x38, "Struct_1412cc3a0_a1 layout");
}

namespace {
// Struct_1412cc3a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc3a0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cc3a0_a2) == 0x18, "Struct_1412cc3a0_a2 layout");
}

namespace {
// Struct_1412cc3a0_el: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc3a0_el {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned int length;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412cc3a0_el) == 0x10, "Struct_1412cc3a0_el layout");
}

namespace {
// Struct_1412cc3a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc3a0_node {
    char* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cc3a0_node) == 0x28, "Struct_1412cc3a0_node layout");
}
struct BSStr;
struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" void NameList_Add(const char* s, void*);  // 1412cdfa0

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
struct StrTmp {
    void* p;
    unsigned n;
    ~StrTmp() {
        if (p) ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, 0);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412cc3a0(Struct_1412cc3a0_a1* self /* src: GUESS (medium) */, Struct_1412cc3a0_a2* object /* src: GUESS (low) */) {
    unsigned long long key = self->requestId;
    unsigned status;
    if (key == 0xFFFFFFFFFFFFFFFFull || (status = BSPlatform_BSAsyncRequestMap_Wait(key)) == 0) {
        if (!self->names)
            NameList_Add("NONE", &self->names);
        status = self->cachedStatus;
    }
    for (Struct_1412cc3a0_node* node = (Struct_1412cc3a0_node*)self->head; node; node = (Struct_1412cc3a0_node*)node->next) {
        const char* s = str_Empty_19;
        if (node->name)
            s = node->name;
        StrTmp strTmp;
        strTmp.p = 0;
        strTmp.n = 0;
        BSString_Set_0d710((BSStr*)&strTmp, s, 0);
        AllocFunctor allocFunctor;
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = object;
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&object->count, (IAllocatorFunctor*)&allocFunctor,
                                                     object->capacity, 0x10u);
        allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        Struct_1412cc3a0_el* el = (Struct_1412cc3a0_el*)(*(char**)object + (unsigned long long)idx * 16);
        el->chars = 0;
        el->length = 0;
        void* nameBuffer = strTmp.p;
        const char* t = nameBuffer ? (const char*)nameBuffer : str_Empty_19;
        BSString_Set_0d710((BSStr*)el, t, 0);
        if (nameBuffer) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(nameBuffer, 0);
            strTmp.p = 0;
        }
    }
    return status;
}
