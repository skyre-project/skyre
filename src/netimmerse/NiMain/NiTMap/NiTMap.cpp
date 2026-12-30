// NiTMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMap.h
#include "types/MemoryManager.h"
#include "types/NiTMap.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiTMapBase.h"
#include "global_names.h"  // global names

namespace {
// Struct_14038c460_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038c460_self {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038c460_self) == 0x18, "Struct_14038c460_self layout");
}

namespace {
// Struct_1401d6720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6720_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d6720_self) == 0x18, "Struct_1401d6720_self layout");
}

namespace {
// Struct_1401de390_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401de390_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401de390_obj) == 0x18, "Struct_1401de390_obj layout");
}

namespace {
// Struct_1402161d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402161d0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402161d0_self) == 0x18, "Struct_1402161d0_self layout");
}

namespace {
// Struct_1402f8d10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8d10_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8d10_self) == 0x18, "Struct_1402f8d10_self layout");
}

namespace {
// Struct_14038c3f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c3f0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038c3f0_self) == 0x18, "Struct_14038c3f0_self layout");
}

namespace {
// Struct_1407693c0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407693c0_base {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407693c0_base) == 0x18, "Struct_1407693c0_base layout");
}

namespace {
// Struct_140f02990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f02990_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140f02990_self) == 0x18, "Struct_140f02990_self layout");
}

namespace {
// Struct_1401d6ab0_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6ab0_alloc {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401d6ab0_alloc) == 0x10, "Struct_1401d6ab0_alloc layout");
}

namespace {
// Struct_1402d48a0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d48a0_block {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402d48a0_block) == 0x18, "Struct_1402d48a0_block layout");
}

namespace {
// Struct_1402d4900_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d4900_block {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402d4900_block) == 0x10, "Struct_1402d4900_block layout");
}

namespace {
// Struct_1402d4960_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d4960_block {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1402d4960_block) == 0x18, "Struct_1402d4960_block layout");
}

namespace {
// Struct_1402fa450_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa450_block {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1402fa450_block) == 0x10, "Struct_1402fa450_block layout");
}
extern "C" char DAT_1417f7cb8[];
extern "C" char DAT_1417f7c78[];
extern "C" void NiTMapBase_RemoveAll_d6f00(void** self);  // 1401d6f00
extern "C" void crt_NiFree(char* str) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(void** self);  // 1401de690
extern "C" char DAT_1417f8c28[];
extern "C" char DAT_1417f8be8[];
extern "C" char DAT_141802260[];
extern "C" char DAT_141802220[];
extern "C" void BSTHashMap_Clear_16840(void** self);  // 140216840
extern "C" char DAT_1418022e0[];
extern "C" char DAT_1418022a0[];
extern "C" void NiTMap_RemoveAll_168f0(char* self);  // 1402168f0
extern "C" char DAT_1418244a0[];
extern "C" char DAT_141824460[];
extern "C" void BSTHashMap_Clear_d5ba0(void** self);  // 1402d5ba0
extern "C" char DAT_141824320[];
extern "C" char DAT_1418242e0[];
extern "C" void BSTHashMap_Clear_d5c50(void** self);  // 1402d5c50
extern "C" void BSTHashMap_Clear_d5d00(void** self);  // 1402d5d00
extern "C" char DAT_1418243a0[];
extern "C" char DAT_141824360[];
extern "C" char DAT_141824420[];
extern "C" char DAT_1418243e0[];
extern "C" void NiTPointerMap_RemoveAll_d5db0(void** self);  // 1402d5db0
extern "C" int DAT_14369AC98;
extern "C" char DAT_14369A810[];
extern "C" char DAT_1418293b0[];
extern "C" char DAT_141829370[];
extern "C" void NiTMap_RemoveAll_fbbf0(char* self);  // 1402fbbf0
extern "C" char DAT_141853918[];
extern "C" char DAT_1418538d8[];
extern "C" void NiTPointerMap_RemoveAll_8c780(char* a);  // 14038c780
extern "C" void NiTMapBase_RemoveAll_8c830(void* p);  // 14038c830
extern "C" char DAT_141853898[];
extern "C" char DAT_141853858[];
extern "C" char DAT_14190b9d8[];
extern "C" char DAT_14190b998[];
extern "C" void NiTMapBase_RemoveAll_372b0(void* p /* src: GUESS (low) */);  // 1406372b0
extern "C" void NiTMapBase_DFALL_unsigned_int_unsigned_char_RemoveAll(char* a);  // 1407721d0
extern "C" char DAT_141929680[];
extern "C" char DAT_141929640[];
extern "C" char DAT_141a4ade8[];
extern "C" char DAT_141a4ada8[];
extern "C" void NiTMapBase_RemoveAll_02af0(char* a) throw(...);  // 140f02af0
struct BGSSaveLoadStatsMap;
extern "C" char DAT_141a6ebb0[];
extern "C" long long BSTHashMap_Clear_ed410(void* a);  // 140fed410
// 140fed410
namespace {
struct FreeMember {
    char* self;
    ~FreeMember() { ((void (*)(const char* a))crt_NiFree)(*(char**)(self + 0x10)); }
};
}

// sub_1401d6720  name: NiTMap<BSPointerHandle<TESObjectREFR>,unsigned>::~NiTMap  // src: GUESS (confidence: medium) (dtor body, frees bucket array)
// NiTMap<BSPointerHandle<TESObjectREFR>,unsigned> dtor body; frees bucket array and optionally the object (size 0x20).
NiTMap* NiTMap::DeletingDtor_BSPointerHandle(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1401d6720);
    Struct_1401d6720_self* self = (Struct_1401d6720_self*)this;
    self->vtbl = NiTMap_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_int_vftable;
    NiTMapBase_RemoveAll_d6f00((void**)self);
    self->vtbl = NiTMapBase_20_6_int_vftable;
    NiTMapBase_RemoveAll_d6f00((void**)self);
    crt_NiFree(self->buckets);
    if (flags & 1) {
        // bit 0 set: also free the object itself (size 0x20)
        operator_delete_sized(self, 0x20);
    }
    return (NiTMap*)self;
}

// sub_1401d6ab0  name: NiTMap<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int>; the LE vtables of the classes with this slot have it there)
// sub_1401d6ab0: lazy-init MM singleton, allocate 0x10 bytes, zero dword at +8 of the result.
void* NiTMap::NewItem_TESObjectREFR_UInt() {
    SKD_FN(1401d6ab0);
    Struct_1401d6ab0_alloc* alloc;  // src: GUESS (medium) 0x10-byte block from the MemoryManager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    alloc = (Struct_1401d6ab0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
    if (alloc)
        alloc->unk08 = 0;  // clear the dword at +8 of the new block
    return alloc;  // src: GUESS (low)
}

// sub_1401de390  name: NiTMap<TESForm *,bool>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of NiTMapBase<DFALL<NiTMapItem<TESForm *,bool> >,TESForm *,bool>; 1 of 1 other sourced functions in this slot have the name)
// NiTMap<TESForm*,bool> deleting-style dtor: reset vtables, tear down base, free buckets, optional delete.
void* NiTMap::DeletingDtor_TESForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401de390);
    Struct_1401de390_obj* obj = (Struct_1401de390_obj*)this;  // src: GUESS (medium) — same object as self, viewed as bytes
    try {
        obj->vtbl = NiTMap_TESForm_Ptr_bool_vftable;
        NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll((void**)obj);  // src: GUESS (low)
        obj->vtbl = NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool_vftable;
        NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll((void**)obj);  // src: GUESS (low)
        crt_NiFree(obj->buckets);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_sized(obj, 0x20);  // bit 0 requests the sized free
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

// sub_1401de620  name: NiTMap<TESForm * __ptr64,bool>::NewItem  // src: FO4_PDB (NiTMap<TESForm * __ptr64,bool>::NewItem, vtable sim 1.00)
// sub_1401de620: lazy-init MM singleton, then allocate 0x18 bytes (align 0) via sub_140cde250
void* NiTMap::NewItem_TESForm_Bool() {
    SKD_FN(1401de620);
    // Init state 2 means the MemoryManager singleton is already constructed.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
}

// sub_140216160  name: NiTMap::~NiTMap  // src: GUESS (confidence: high) (resets vtable, runs base dtor chain, frees bucket buffer, conditionally deletes self 0x20 bytes)
// sub_140216160: NiTMap<NiTexture*,TEX_USER_DATA*> scalar deleting-dtor body (base dtors, free buffer, optional delete)
NiTMap* NiTMap::DeletingDtor_NiTexture_TEX_USER_DATA(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140216160);
    void** self /* src: GUESS (high) */ = (void**)this;
    // Run the base-class destructor chain, then free the bucket buffer.
    *self = NiTMap_NiTexture_Ptr_TEX_USER_DATA_Ptr_vftable;
    BSTHashMap_Clear_16840(self);
    *self = NiTMapBase_USER_DATA_Ptr_vftable;
    BSTHashMap_Clear_16840(self);
    crt_NiFree((char*)self[2]);
    if (freeSelf & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMap*)self;
}

// sub_1402161d0  name: NiTMap<NiTexture*,bool>::~NiTMap  // src: GUESS (confidence: high) (scalar deleting dtor comment)
// NiTMap<NiTexture*,bool> scalar deleting dtor: vtbl, base dtor, free buffer, optional delete(this,0x20)
NiTMap* NiTMap::DeletingDtor_NiTexture(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1402161d0);
    Struct_1402161d0_self* self /* src: GUESS (high) */ = (Struct_1402161d0_self*)this;
    // reset vtbl to the NiTMap base, then clear entries
    self->vtbl = NiTMap_NiTexture_Ptr_bool_vftable;
    NiTMap_RemoveAll_168f0((char*)self);
    // second vtbl stage, clear again
    self->vtbl = NiTMapBase_DFALL_NiTMapItem_NiTexture_Ptr_bool_NiTexture_Ptr_bool_vftable;
    NiTMap_RemoveAll_168f0((char*)self);
    // free the bucket buffer at self+0x10
    crt_NiFree(self->buckets);
    // bit 0 of the flag requests delete(this) (size 0x20)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x20);
    return (NiTMap*)self;
}

// sub_1402165b0  name: NiTMap<NiTexture *,bool>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<NiTexture *,bool> >,NiTexture *,bool>; the LE vtables of the classes with this slot have it there)
// sub_1402165b0: lazy-init MemoryManager singleton, then allocate 0x18 bytes (align 0, unaligned).
void* NiTMap::NewItem_NiTexture_Bool() {
    SKD_FN(1402165b0);
    // Init-once guard: state 2 means the MemoryManager singleton is already constructed.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate 0x18 bytes, align 0, unaligned.
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}

// sub_1402d34f0  name: NiTMap::~NiTMap  // src: GUESS (confidence: high) (resets vtable pointers, calls teardown, conditionally frees 0x20-byte object scalar deleting dtor)
// Scalar deleting dtor for NiTMap<BSMultiBoundNode*, BSPointerHandle<...>>; frees with size 0x20 when flags&1.
NiTMap* NiTMap::DeletingDtor_BSMultiBoundNode(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402d34f0);
    void** self = (void**)this;
    try {
        *self = NiTMap_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5ba0(self);
        *self = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_2;
        BSTHashMap_Clear_d5ba0(self);
        crt_NiFree((char*)self[2]);
        if (flags & 1)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMap*)self;
}

// sub_1402d3560  name: NiTMap::~NiTMap  // src: GUESS (confidence: medium) (resets vtable pointers, calls base cleanup, frees self[2] buffer, conditionally deletes with 0x20 si)
// sub_1402d3560: NiTMap<TESForm*,BSPointerHandle<...>> ctor/scalar deleting dtor (free if a2&1)
NiTMap* NiTMap::DeletingDtor_TESForm_TESObjectREFR(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402d3560);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *self = NiTMap_TESForm_Ptr_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5c50(self);
        *self = NiTMapBase_BSUntypedPointerHandle_20_6_vftable;
        BSTHashMap_Clear_d5c50(self);
        crt_NiFree((char*)self[2]);
        // Scalar deleting dtor: bit 0 requests freeing the object (size 0x20).
        if (flags & 1)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMap*)self;
}

// sub_1402d35d0  name: NiTMap::~NiTMap  // src: GUESS (confidence: medium) (scalar deleting dtor: rebases vtables, calls base teardown, frees 0x20-byte object when flag bit 0 s)
NiTMap* NiTMap::DeletingDtor_TESObjectREFR_NiNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402d35d0);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = NiTMap_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_NiNode_Ptr_vftable;
    BSTHashMap_Clear_d5d00(self);
    *self = NiTMapBase_6_NiNode_Ptr_vftable;
    BSTHashMap_Clear_d5d00(self);
    crt_NiFree((char*)self[2]);
    // bit 0 of flags selects freeing the object (sizeof 0x20)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20u);
    return (NiTMap*)self;
}

// sub_1402d3640  name: NiTMap::~NiTMap  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vptrs, runs base dtor, frees self[2], conditionally deletes 0x20-byte o)
NiTMap* NiTMap::DeletingDtor_TESObjectREFR_BSMultiBoundNode(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1402d3640);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        self[0] = NiTMap_6_NiPointer_BSMultiBoundNode_vftable;
        NiTPointerMap_RemoveAll_d5db0(self);
        self[0] = NiTMapBase_6_NiPointer_BSMultiBoundNode_vftable;
        NiTPointerMap_RemoveAll_d5db0(self);
        crt_NiFree((char*)self[2]);
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x20u);
    } catch (...) {
        throw;
    }
    return (NiTMap*)self;
}

// sub_1402d48a0  name: NiTMap<TESForm *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<TESForm *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > > >,TESForm *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >; the LE vtables of the classes with this slot have it there)
// sub_1402d48a0: lazy-init MM singleton, allocate 0x18 bytes, zero dword at +0x10 if non-null.
void* NiTMap::NewItem_TESForm() {
    SKD_FN(1402d48a0);
    if (DAT_14369AC98 != 2)
        ((MemoryManager*)DAT_14369A810)->OneTimeInit(&DAT_14369AC98);
    Struct_1402d48a0_block* block = (Struct_1402d48a0_block*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)DAT_14369A810, 0x18, 0, false);  // src: GUESS (medium) 0x18-byte allocation
    if (block)
        block->unk10 = 0;  // clear the dword at +0x10 of the new block
    return block;  // src: GUESS (low)
}

// sub_1402d4900  name: NiTMap<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiNode *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiNode *> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiNode *>; the LE vtables of the classes with this slot have it there)
// sub_1402d4900: lazy-init MM singleton, allocate 0x18 bytes, zero dword at +8 if non-null.
void* NiTMap::NewItem_TESObjectREFR_NiNode() {
    SKD_FN(1402d4900);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1402d4900_block* block = (Struct_1402d4900_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (0x18-byte allocation from MM)
    if (block)
        block->unk08 = 0;  // clear the dword at +8 of the new block
    return block;  // src: GUESS (low)
}

// sub_1402d4960  name: NiTMap<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> >::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> > >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,NiPointer<BSMultiBoundNode> >; the LE vtables of the classes with this slot have it there)
// sub_1402d4960: lazily initialises the MM singleton, allocates 0x18 bytes, and zeroes fields +8 and +0x10 of the result.
void* NiTMap::NewItem_TESObjectREFR_BSMultiBoundNode() {
    SKD_FN(1402d4960);
    // Run the one-time MM init unless the once-flag already reads 2.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1402d4960_block* block = (Struct_1402d4960_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (0x18-byte allocation)
    if (block) {
        // Clear the two fields of the new block before it is handed out.
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_1402f8d10  name: NiTMap::~NiTMap  // src: GUESS (confidence: high) (resets vtables, tears down bases, frees 0x20-byte self when flag bit0 set scalar deleting dtor)
// sub_1402f8d10: NiTMap<BSPointerHandle<TESObjectREFR>> dtor body; frees self (size 0x20) if flag bit0 set.
NiTMap* NiTMap::DeletingDtor_TESObjectREFR_TESObjectREFR(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1402f8d10);
    Struct_1402f8d10_self* self = (Struct_1402f8d10_self*)this;
    // vtable pointers are reset in turn while each base is torn down
    self->vtbl = NiTMap_BSUntypedPointerHandle_20_6_vftable_2;
    NiTMap_RemoveAll_fbbf0((char*)self);
    self->vtbl = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_3;
    NiTMap_RemoveAll_fbbf0((char*)self);
    crt_NiFree(self->buckets);
    // bit 0 of flag means the caller asked for the object to be freed
    if (flag & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMap*)self;
}

// sub_1402fa450  name: NiTMap<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > > >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >; the LE vtables of the classes with this slot have it there)
// sub_1402fa450: lazy-init MM singleton, allocate 16 bytes, zero qword at +8 if non-null, return ptr.
void* NiTMap::NewItem_TESObjectREFR_TESObjectREFR() {
    SKD_FN(1402fa450);
    // Run the MemoryManager one-time init unless the once-flag already reads 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate a 16-byte block, unaligned.
    Struct_1402fa450_block* block = (Struct_1402fa450_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (block)
        block->unk08 = 0;
    return block;  // src: GUESS (low)
}

// sub_14038c3f0  name: NiTMap::~NiTMap  // src: GUESS (confidence: high) (resets vtable twice, frees member at +0x10, deletes self when flags bit0 set)
// sub_14038c3f0: NiTMap<uchar,bool> destructor (two vtable stages, member free, optional delete when bit0 of flag set)
NiTMap* NiTMap::DeletingDtor_UChar(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038c3f0);
    Struct_14038c3f0_self* self /* src: GUESS (high) */ = (Struct_14038c3f0_self*)this;
    try {
        // first vtable stage, then base-class teardown
        self->vtbl = NiTMap_char_bool_vftable;
        NiTPointerMap_RemoveAll_8c780((char*)self);  // src: GUESS (low)
        // second vtable stage
        self->vtbl = NiTMapBase_DFALL_NiTMapItem_char_bool_char_bool_vftable;
        NiTPointerMap_RemoveAll_8c780((char*)self);  // src: GUESS (low)
        // free the member at +0x10
        crt_NiFree(self->buckets);  // src: GUESS (low)
        // bit0 of flags requests the deleting-destructor path
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMap*)self;  // src: GUESS (low)
}

// sub_14038c460  name: NiTMap::~NiTMap  // src: GUESS (confidence: medium) (resets vtables, runs base dtor, frees buffer, optional delete with flag 0x20)
// NiTMap<NiAVObject*,bool> scalar/deleting dtor: reset vtables, run base dtors, free buffer, optional delete (0x20).
NiTMap* NiTMap::DeletingDtor_NiAVObject_Bool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038c460);
    NiTMap* self /* src: GUESS (medium) */ = this;
    try {
        *(void**)self = NiTMap_NiAVObject_Ptr_bool_vftable;
        NiTMapBase_RemoveAll_8c830(self);  // src: GUESS (low)
        *(void**)self = NiTMapBase_DFALL_NiTMapItem_NiAVObject_Ptr_bool_NiAVObject_Ptr_bool_vftable;
        NiTMapBase_RemoveAll_8c830(self);  // src: GUESS (low)
        crt_NiFree(((Struct_14038c460_self*)self)->buckets);  // frees the map's buffer at +0x10
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x20);  // delete-this path
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_14038c700  name: NiTMap<unsigned char,bool>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<unsigned char,bool> >,unsigned char,bool>; the LE vtables of the classes with this slot have it there)
// sub_14038c700: if once != 2, run MM lazy init; then return MM alloc(16, 0, false).
void* NiTMap::NewItem_UChar() {
    SKD_FN(14038c700);
    // Lazy-init the memory manager until the init flag reads 2 (MemoryManager::GetThreadScrapHeap).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Allocate 16 bytes from the memory manager, no alignment requirement.
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
}

// sub_14038c740  name: NiTMap<NiAVObject *,bool>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<NiAVObject *,bool> >,NiAVObject *,bool>; the LE vtables of the classes with this slot have it there)
// sub_14038c740: ensure DAT_14369ac98 is initialised (once == 2), then allocate 0x18 bytes from DAT_14369a810.
void* NiTMap::NewItem_NiAVObject_Bool() {
    SKD_FN(14038c740);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: 0x18-byte allocation, default alignment
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
}

// sub_140636ab0  name: NiTMap<ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTMapBase<DFALL<NiTMapItem<ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,ENUM_FORM_ID,BSSimpleList<SavedFormData *> *>; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting dtor for NiTMap<ENUM_FORM_ID, BSSimpleList*>: base dtors, free member at +0x10, optional delete(this, 0x20).
NiTMap* NiTMap::DeletingDtor_ENUM_FORM_ID(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140636ab0);
    void** self /* src: GUESS (high) */ = (void**)this;
    // Each base dtor runs with the vtable slot reset to that base's vtable.
    *self = NiTMap_ENUM_FORM_ID_BSSimpleList_SavedFormData_Ptr_Ptr_vftable;
    NiTMapBase_RemoveAll_372b0(self);  // src: GUESS (low)
    *self = NiTMapBase_SavedFormData_Ptr_vftable;
    NiTMapBase_RemoveAll_372b0(self);  // src: GUESS (low)
    crt_NiFree((char*)self[2]);  // src: GUESS (low)
    // Bit 0 of flags requests the deleting variant (free the 0x20-byte block).
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return (NiTMap*)self;  // src: GUESS (low)
}

// sub_140636cb0  name: NiTMap<ENUM_FORM_ID,BSSimpleList<SavedFormData * __ptr64> * __ptr64>::NewItem  // src: FO4_PDB (NiTMap<ENUM_FORM_ID,BSSimpleList<SavedFormData * __ptr64> * __ptr64>::NewItem, vtable sim 1.00)
// sub_140636cb0: lazy-init MemoryManager singleton guard, then allocate 0x18 bytes (tail call).
void* NiTMap::NewItem_ENUM_FORM_ID() {
    SKD_FN(140636cb0);
    // Guard value 2 means the MemoryManager singleton is already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}

// sub_1407693c0  name: NiTMap<unsigned int,unsigned char>::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTMap@IE@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTMap@IE)
// NiTMap<uint,uchar> dtor-style body: reset vtables, release +0x10 member, optional sized delete (0x20).
NiTMap* NiTMap::DeletingDtor_UInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407693c0);
    NiTMap* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> NiTMap)
    Struct_1407693c0_base* base = (Struct_1407693c0_base*)self;  // src: GUESS (medium)
    // first vtable, then clear entries via RemoveAll
    base->vtbl = NiTMap_int_char_vftable;
    NiTMapBase_DFALL_unsigned_int_unsigned_char_RemoveAll((char*)base);
    // second vtable (base class), clear again
    base->vtbl = NiTMapBase_DFALL_NiTMapItem_int_char_int_char_vftable;
    NiTMapBase_DFALL_unsigned_int_unsigned_char_RemoveAll((char*)base);
    // release the +0x10 member
    crt_NiFree(base->buckets);
    // bit 0 requests freeing the object itself (sized delete of 0x20 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(base, 0x20);
    return self;
}

// sub_14076b100  name: NiTMap<unsigned int,unsigned char>::NewItem  // src: FO4_PDB (NiTMap<unsigned int,unsigned char>::NewItem, vtable sim 1.00)
// sub_14076b100: lazy-init guard on MM singleton, then tail-allocate 0x10 bytes.
void* NiTMap::NewItem_UInt() {
    SKD_FN(14076b100);
    // Init-once guard: state 2 means the MM singleton is already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Allocation through MemoryManager::GetThreadScrapHeap (sub_140cde250), 16 bytes, default alignment.
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
}

namespace {
// layout of the map as the destructor sees it
struct DtorBody140f02990 {
    void* vptr;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
// base part of the map: when its scope ends, the base vtable is installed and the entries are removed
struct DtorBase140f02990 {
    DtorBody140f02990* obj;
    explicit DtorBase140f02990(DtorBody140f02990* o) : obj(o) {}
    ~DtorBase140f02990() throw(...) {
        obj->vptr = NiTMapBase_long_BSNiUpdateTracker_Ptr_vftable;
        NiTMapBase_RemoveAll_02af0((char*)obj);
    }
};
}

// sub_140f02990  name: NiTMap::~NiTMap  // src: GUESS (confidence: high) (vtable reset, base dtor chain, bucket free at +0x10, and flags&1 delete form a scalar deleting dtor )
// Scalar-deleting dtor for NiTMap<unsigned long, BSNiUpdateTracker*>: vtable fixups, base dtors, bucket free, optional delete.
// body: MUDCRAB (gamebryo/nimain/NiTMapf02990.cpp)
NiTMap* NiTMap::DeletingDtor_unsignedlong(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f02990);
    DtorBody140f02990* self /* src: GUESS (high) */ = (DtorBody140f02990*)this;
    {
        // derived part: class vtable, entries removed; the base part runs when this scope ends
        DtorBase140f02990 base(self);
        self->vptr = NiTMap_long_BSNiUpdateTracker_Ptr_vftable;
        NiTMapBase_RemoveAll_02af0((char*)self);
    }
    crt_NiFree(self->unk10);  // src: GUESS (low)
    // Bit 0 of flags requests delete of the object itself.
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMap*)self;  // src: GUESS (low)
}

// sub_140f02ab0  name: NiTMap<unsigned long,BSNiUpdateTracker *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<unsigned long,BSNiUpdateTracker *> >,unsigned long,BSNiUpdateTracker *>; the LE vtables of the classes with this slot have it there)
// sub_140f02ab0: lazy-init MM singleton, then allocate 0x18 bytes (tail call)
void* NiTMap::NewItem_unsignedlong() {
    SKD_FN(140f02ab0);
    // Run the one-time MemoryManager init unless the once-flag already reads 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // sub_140cde250 is MemoryManager::GetThreadScrapHeap; allocate 0x18 bytes, unaligned.
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}

// sub_140636a60  name: NiTMap::~NiTMap  // src: GUESS (confidence: high) (sets the vtable, clears the buckets and gives the table back to the NiAllocator)
void NiTMap::Destruct_140636a60() {
    SKD_FN(140636a60);
    NiTMapBase* self /* src: GUESS (high) */ = (NiTMapBase*)this;
    try {
        *((void**)self) = NiTMapBase_SavedFormData_Ptr_vftable;
        ((void (*)(BGSSaveLoadStatsMap* a))NiTMapBase_RemoveAll_372b0)((BGSSaveLoadStatsMap*)self);
        ((void (*)(const char* a))crt_NiFree)((char*)((void**)self)[2]);
    } catch (...) {
        throw;
    }
}

// sub_140fecd30  name: NiTMap::~NiTMap  // src: GUESS (confidence: medium) (sets vptr, calls base dtor sub_140fed410, then frees member at +0x10 on scope exit)
// sub_140fecd30: NiTMap-style dtor: set vptr, base dtor, free member at +0x10.
void NiTMap::Destruct_140fecd30() {
    SKD_FN(140fecd30);
    NiTMapBase* self /* src: GUESS (high) */ = (NiTMapBase*)this;
    FreeMember g{((char*)self)};
    *(char**)self = NiTMapBase_NiTPointerAllocator_int64_NiNode_Ptr_int_vftable;
    BSTHashMap_Clear_ed410(self);
}
