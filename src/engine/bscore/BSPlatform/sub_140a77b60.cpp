// name: BSPlatform::CopyFrom  // src: GUESS (confidence: low) (sets default "Untitled" and author strings, then clones each src entry into a new 0x38 record and ap)
// sub_140a77b60: init panel record (names, two BST arrays), then clone each input entry into a new 0x38 record and append it.
#include "types/MemoryManager.h"

namespace {
// Struct_140a77b60_arrays: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77b60_arrays {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77b60_arrays) == 0x18, "Struct_140a77b60_arrays layout");
}

namespace {
// Struct_140a77b60_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77b60_rec {
    unsigned char _pad_0[0x8];
    unsigned char author[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char contentID[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77b60_rec) == 0x18, "Struct_140a77b60_rec layout");
}

namespace {
// Struct_140a77b60_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a77b60_entry {
    unsigned char _pad_0[0x8];
    unsigned char author[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char contentID[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77b60_entry) == 0x18, "Struct_140a77b60_entry layout");
}

namespace {
// Struct_140a77b60_panel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77b60_panel {
    unsigned char _pad_0[0x8];
    unsigned char author[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int capacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char entryCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77b60_panel) == 0x30, "Struct_140a77b60_panel layout");
}

// Opaque_140a77b60_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77b60_entry;

// Opaque_140a77b60_newRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77b60_newRec;

namespace {
// Struct_140a77b60_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a77b60_src {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140a77b60_src) == 0x18, "Struct_140a77b60_src layout");
}
struct Rec;
struct IAllocatorFunctor;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char* sub_140a77b60(Struct_140a77b60_panel* panel /* src: GUESS (medium) */, Struct_140a77b60_src* src /* src: GUESS (medium) */) {
    unsigned entryIndex = 0;  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(panel, "Untitled");  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&panel->author, "Justin Halter - Panic Button");  // src: GUESS (low)
    panel->unk10 = 0;
    Struct_140a77b60_arrays* arrays = (Struct_140a77b60_arrays*)&panel->entries;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(arrays);
    BSTArrayBase_ctor(&arrays->count);
    if (!src->entryCount)
        return (char*)panel;  // src: GUESS (low)
    do {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140a77b60_newRec* newRec = (Opaque_140a77b60_newRec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        Struct_140a77b60_rec* rec = (Struct_140a77b60_rec*)newRec;  // src: GUESS (medium)
        if (rec) {
            void** entries = (void**)src->entries;  // src: GUESS (medium)
            Opaque_140a77b60_entry* entry = (Opaque_140a77b60_entry*)entries[entryIndex];  // src: GUESS (medium)
            BSFixedString_ctor_b1040(rec, entry);
            BSFixedString_ctor_b1040(&rec->author, ((Struct_140a77b60_entry*)entry)->author);
            BSPlatform_ContentId_ContentId_Copy(&rec->contentID, ((Struct_140a77b60_entry*)entry)->contentID);
        } else {
            newRec = 0;
        }
        void* functor[2];  // src: GUESS (medium)
        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor[1] = arrays;
        unsigned slot = BSTArrayBase_AddUninitialized(&panel->entryCount, functor, panel->capacity, 8);  // src: GUESS (low)
        functor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        ((void**)panel->entries)[slot] = newRec;
        entryIndex = entryIndex + 1;
    } while (entryIndex < src->entryCount);
    return (char*)panel;  // src: GUESS (low)
}
