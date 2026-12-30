// sub_140ec8080 -- archive-index entry (re)initialise
// name: BSResource::ArchiveIndex::InitEntry  // src: GUESS (confidence: low) (only shape known, no header types)
#include "polymorphic_object.h"
#include "types/BPlusTreeCursorState.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_140ec8080_DAT_14331b4c0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ec8080_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char tree[0x1C];          // 10  src: GUESS (medium)
    int treeDepth;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8080_DAT_14331b4c0) == 0x30, "Struct_140ec8080_DAT_14331b4c0 layout");
}

namespace {
// Struct_140ec8080_resA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8080_resA {
    unsigned char _pad_0[0x18];
    unsigned char name[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* reference;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec8080_resA) == 0x28, "Struct_140ec8080_resA layout");
}

namespace {
// Struct_140ec8080_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8080_block {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8080_block) == 0x400, "Struct_140ec8080_block layout");
}

namespace {
// Struct_140ec8080_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec8080_entry {
    unsigned char _pad_0[0xC];
    int flags;                          // 0C  src: GUESS (medium)
    unsigned int flagsA;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    void* archiveStream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8080_entry) == 0x28, "Struct_140ec8080_entry layout");
}

namespace {
// Struct_140ec8080_refCounted: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec8080_refCounted {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ec8080_refCounted) == 0x18, "Struct_140ec8080_refCounted layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;
struct MemoryManager;
namespace {
// Struct_140ec8080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec8080_self {
    unsigned char _pad_0[0x8];
    unsigned char cursor[0xA8];          // 08  src: GUESS (medium)
    void* resA;                        // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec8080_self) == 0xB8, "Struct_140ec8080_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int* BSResource_ArchiveEntry_ctor(void* d, void* s, void* h, unsigned int a4, unsigned int a5, void* name, unsigned char f1, char f2);  // 140ec9c20
extern "C" char* BSResource_ArchiveStream_dtor_ca520(void* self, unsigned int flags);  // 140eca520
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void* tree, BPlusTreeCursorState* cur, void* key);  // 140ecb020
extern "C" unsigned long long BTree_InsertIntoBlockList(void* owner, void* blockList, void* value, void* swapOut, unsigned char swapMode);  // 140ecb200
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" char* DAT_14331b4c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Rec {
    char pad[0x28];
    __forceinline Rec(unsigned* a2, int** a3, unsigned a4, unsigned a5, void* a6, unsigned char a7, char a8) {
        BSResource_ArchiveEntry_ctor(this, a2, a3, a4, a5, a6, a7, a8);
    }
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
    }
    static void operator delete(void* p) { operator_delete_sized(p, 0x28); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}
};
struct Holder {
    Rec* p;
    ~Holder() {}
};
}

extern "C" void sub_140ec8080(Struct_140ec8080_self* self /* src: GUESS (medium) */,
                              unsigned* key /* src: GUESS (low) -- passed as lookup key */,
                              int** owner /* src: GUESS (low) -- refcounted owner pointer */,
                              unsigned flagsA /* src: GUESS (low) */,
                              unsigned bits /* src: GUESS (low) */,
                              void* nameStr /* src: GUESS (low) */,
                              unsigned char mode /* src: GUESS (low) */,
                              char flagB /* src: GUESS (low) */) {
    BPlusTreeCursorState* cursorBase = (BPlusTreeCursorState*)&self->cursor;  // src: GUESS (medium) -- subobject at self+8, used as tree cursor
    if (BSResource_BPlusTree_FindWithCursor(((Struct_140ec8080_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->tree, cursorBase, key)) {
        int entryCount = ((Struct_140ec8080_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth;  // src: GUESS (medium) -- count compared against cursor slot
        if (cursorBase->entryIndex == entryCount) {
            unsigned lastIndex = entryCount - 1;  // src: GUESS (medium)
            Struct_140ec8080_block* block = (Struct_140ec8080_block*)(F_(char*, cursorBase, 0x10 * (unsigned long long)lastIndex));  // src: GUESS (low)
            unsigned slot = F_(unsigned, cursorBase, 4 * (unsigned long long)lastIndex + 0x80);  // src: GUESS (low)
            if (slot < (block->entryCount & 0x7fffffffu)) {
                cursorBase->currentPage = F_(void*, block, 8 * (unsigned long long)slot);
                Struct_140ec8080_entry* entry = (Struct_140ec8080_entry*)self->resA;  // src: GUESS (medium) -- current entry of the index
                if (entry->flags < 0) {
                    *(unsigned int*)&entry->flags = bits | (((unsigned)mode * 3u) << 30) | 0x80000000u;
                    volatile long* newOwner = (volatile long*)*owner;  // src: GUESS (medium) -- refcounted owner being swapped in
                    volatile long* oldOwner = *(volatile long**)&entry->archiveStream;  // src: GUESS (medium)
                    if ((volatile long*)*owner != oldOwner) {
                        if (newOwner) _InterlockedIncrement(newOwner);
                        *(volatile long**)&entry->archiveStream = newOwner;
                        if (oldOwner && _InterlockedExchangeAdd(oldOwner, -1) == 1) BSResource_ArchiveStream_dtor_ca520((char*)oldOwner, 1);
                    }
                    if (mode && flagB)
                        entry->flagsA = flagsA | 0x80000000u;
                    else
                        entry->flagsA = flagsA;
                } else {
                    TagScope tag(8);
                    Struct_140ec8080_resA* resA = (Struct_140ec8080_resA*)self->resA;  // src: GUESS (medium)
                    Struct_140ec8080_refCounted* refCounted = (Struct_140ec8080_refCounted*)(resA->reference);  // src: GUESS (low)
                    if (refCounted) {
                        int observed = refCounted->refCount;  // src: GUESS (low)
                        int prev, next;  // src: GUESS (low)
                        do {
                            prev = observed;
                            next = observed - 0x1000;
                            observed = _InterlockedCompareExchange((volatile long*)&refCounted->refCount, next, observed);
                        } while (observed != prev);
                        if ((next & 0xfffff000) == 0) ((PolymorphicObject*)refCounted)->DeletingDtor(1);
                    }
                    BSFixedString_Release(&resA->name);
                    Rec* r = (Rec*)self->resA;  // src: GUESS (medium)
                    __assume(r != 0);
                    new (r) Rec(key, owner, flagsA, bits, nameStr, mode, flagB);
                }
                return;
            }
        }
    }
    TagScope tag(8);
    Holder h;
    h.p = new Rec(key, owner, flagsA, bits, nameStr, mode, flagB);
    BTree_InsertIntoBlockList(((Struct_140ec8080_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->tree, cursorBase, &h, &self->resA, 0);
}
