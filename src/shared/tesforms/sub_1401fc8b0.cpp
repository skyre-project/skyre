// name: BSTScatterTableBase<TESFile *,BGSConstructFormsInFileMap *>::ClearEachImpl  // src: GUESS (confidence: medium) (deletes 0x48-byte per-file maps with cell blocks and worldspaces parts; called by the all-files destructor)
// clears a container of owned nodes (each with sub-tables), optionally freeing the backing array
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401fc8b0_nodeArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc8b0_nodeArr {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc8b0_nodeArr) == 0x18, "Struct_1401fc8b0_nodeArr layout");
}

namespace {
// Struct_1401fc8b0_subArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc8b0_subArr {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc8b0_subArr) == 0x18, "Struct_1401fc8b0_subArr layout");
}

namespace {
// Struct_1401fc8b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc8b0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc8b0_self) == 0x8, "Struct_1401fc8b0_self layout");
}

namespace {
// Struct_1401fc8b0_nodeV: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc8b0_nodeV {
    unsigned char _pad_0[0x30];
    void* firstSubMap;                        // 30  src: GUESS (low)
    void* secondSubMap;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fc8b0_nodeV) == 0x40, "Struct_1401fc8b0_nodeV layout");
}

namespace {
// Struct_1401fc8b0_subA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc8b0_subA {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc8b0_subA) == 0x10, "Struct_1401fc8b0_subA layout");
}

namespace {
// Struct_1401fc8b0_subB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fc8b0_subB {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    long long freeCount;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    char* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc8b0_subB) == 0x30, "Struct_1401fc8b0_subB layout");
}

// Opaque_1401fc8b0_backing: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc8b0_backing;

// Opaque_1401fc8b0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc8b0_extra;

// Opaque_1401fc8b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc8b0_unused;

extern "C" void BSTScatterTableBase_ClearEachImpl(void* p, void* out, bool f);  // 1401fc700
extern "C" void TESFormPtrArray_Clear(void* p);  // 1401fd5b0
extern "C" void TESFormArray_Free(void* p);  // 1401fd4f0
extern "C" void BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(void* p);  // 1401fd730
extern "C" void BSContainer_ClearHashMap(void* p, bool f);  // 1401fc460
extern "C" void operator_delete_sized(void* p, unsigned sz);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct NodeA {
    char d[0x40];
    ~NodeA() { TESFormPtrArray_Clear(d + 8); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};
struct NodeB {
    char d[0x30];
    ~NodeB() { TESFormArray_Free(d + 8); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};
struct NodeV {
    char d[0x48];
    ~NodeV() { BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(d + 8); }
    static void operator delete(void* p, size_t s) noexcept { operator_delete_sized(p, s); }
};

// frees a block through the global memory manager, initialising it on first use
__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

}

extern "C" void sub_1401fc8b0(clib::BSTScatterTableBody* self, Opaque_1401fc8b0_unused* unused /* src: GUESS (low) */, bool freeMem /* src: GUESS (high) */, Opaque_1401fc8b0_extra* extra /* src: GUESS (low) */) {
    Struct_1401fc8b0_nodeArr* nodeArr = (Struct_1401fc8b0_nodeArr*)*(char**)&self->entries;  // src: GUESS (medium) (backing array of NodeV entries)
    if (!nodeArr) {
        *(long long*)((Struct_1401fc8b0_self*)self)->capacity = 0;
        *(int*)&self->good = 0;
        return;
    }
    unsigned count = self->capacity;  // src: GUESS (medium) (entry count)
    if (count) {
        char** entry = (char**)&nodeArr->next;  // src: GUESS (medium) (stride-3 slot walker)
        do {
            --count;
            if (*entry) {
                NodeV* nodeV = (NodeV*)entry[-1];  // src: GUESS (medium)
                if (nodeV) {
                    BSContainer_ClearHashMap(nodeV, true);  // src: GUESS (low)
                    NodeA* subA = (NodeA*)((Struct_1401fc8b0_nodeV*)nodeV)->firstSubMap;  // src: GUESS (medium)
                    if (subA) {
                        BSTScatterTableBase_ClearEachImpl(((Struct_1401fc8b0_subA*)subA)->tableBody, &extra, true);  // src: GUESS (low)
                        delete subA;  // src: GUESS (low)
                    }
                    NodeB* subB = (NodeB*)((Struct_1401fc8b0_nodeV*)nodeV)->secondSubMap;  // src: GUESS (medium)
                    if (subB) {
                        Struct_1401fc8b0_subArr* subArr = (Struct_1401fc8b0_subArr*)((Struct_1401fc8b0_subB*)subB)->entries;  // src: GUESS (medium)
                        if (subArr) {
                            unsigned subCount = ((Struct_1401fc8b0_subB*)subB)->capacity;  // src: GUESS (medium)
                            if (subCount) {
                                char** subEntry = (char**)&subArr->next;  // src: GUESS (medium)
                                do {
                                    --subCount;
                                    if (*subEntry) {
                                        NodeA* subNodeA = (NodeA*)subEntry[-1];  // src: GUESS (medium)
                                        if (subNodeA) {
                                            BSTScatterTableBase_ClearEachImpl(((Struct_1401fc8b0_subA*)subNodeA)->tableBody, &extra, true);  // src: GUESS (low)
                                            delete subNodeA;  // src: GUESS (low)
                                        }
                                        *subEntry = 0;
                                    }
                                    subEntry += 3;
                                } while (subCount);
                                subArr = (Struct_1401fc8b0_subArr*)((Struct_1401fc8b0_subB*)subB)->entries;
                            }
                            MMFree(subArr);
                            ((Struct_1401fc8b0_subB*)subB)->entries = nullptr;
                        }
                        ((Struct_1401fc8b0_subB*)subB)->capacity = 0;
                        ((Struct_1401fc8b0_subB*)subB)->freeCount = 0;
                        delete subB;  // src: GUESS (low)
                    }
                    delete nodeV;  // src: GUESS (low)
                }
                *entry = 0;
            }
            entry += 3;
        } while (count);
    }
    unsigned newCount = self->capacity;  // src: GUESS (medium) (count after clearing)
    if (freeMem) {
        Opaque_1401fc8b0_backing* backing = (Opaque_1401fc8b0_backing*)*(char**)&self->entries;  // src: GUESS (medium) (backing array to free)
        MMFree(backing);
        self->capacity = 0;
        self->entries = nullptr;
        newCount = 0;
    }
    self->free = newCount;
    self->good = newCount;
}
