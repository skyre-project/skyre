// NiTMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMapBase.h
#include "types/NiTMapBase.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401d6790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6790_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d6790_self) == 0x18, "Struct_1401d6790_self layout");
}

namespace {
// Struct_1402162a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402162a0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402162a0_self) == 0x18, "Struct_1402162a0_self layout");
}

namespace {
// Struct_1402f8d80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8d80_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8d80_self) == 0x18, "Struct_1402f8d80_self layout");
}

namespace {
// Struct_14038c530_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c530_base {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038c530_base) == 0x18, "Struct_14038c530_base layout");
}
extern "C" char DAT_1417f7c78[];
extern "C" void NiTMapBase_RemoveAll_d6f00(void** self);  // 1401d6f00
extern "C" void crt_NiFree(char* str) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417f8be8[];
extern "C" void NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(void** self);  // 1401de690
extern "C" char DAT_141802220[];
extern "C" void BSTHashMap_Clear_16840(void** self);  // 140216840
extern "C" void NiTMap_RemoveAll_168f0(char* self /* src: GUESS (medium) */);  // 1402168f0
extern "C" char DAT_1418022a0[];
extern "C" char DAT_141824360[];
extern "C" void BSTHashMap_Clear_d5d00(void** self);  // 1402d5d00
extern "C" char DAT_141829370[];
extern "C" void NiTMap_RemoveAll_fbbf0(char* self);  // 1402fbbf0
extern "C" void NiTMapBase_RemoveAll_8c830(void* a);  // 14038c830
extern "C" char DAT_141853858[];
extern "C" char DAT_14190b998[];
extern "C" void NiTMapBase_RemoveAll_372b0(void* table /* src: GUESS (medium) */) throw(...);  // 1406372b0

// sub_1401d6790  name: NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,unsigned int>; the LE vtables of the classes with this slot have it there)
// sub_1401d6790: scalar-deleting-style teardown; sets vtable, calls base dtor, releases +0x10, optional free(this, 0x20)
NiTMapBase* NiTMapBase::DeletingDtor_TESObjectREFR(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1401d6790);
    Struct_1401d6790_self* self /* src: GUESS (high) */ = (Struct_1401d6790_self*)this;
    try {
        // install this class's vtable before running the base teardown
        self->vtbl = NiTMapBase_20_6_int_vftable;
        // base teardown (known name: NiTMap::RemoveAll)
        NiTMapBase_RemoveAll_d6f00((void**)self);
        crt_NiFree(self->buckets);
        // bit 0 of the flag requests freeing the 0x20-byte object
        if ((deleteFlag & 1) != 0)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMapBase*)self;
}

// sub_1401de400  name: NiTMapBase<DFALL<NiTMapItem<TESForm * __ptr64,bool> >,TESForm * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (NiTMapBase<DFALL<NiTMapItem<TESForm * __ptr64,bool> >,TESForm * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.68)
// sub_1401de400: NiTMap-derived scalar deleting dtor (set vptr, base dtor, release +0x10, optional free of 0x20 bytes).
NiTMapBase* NiTMapBase::DeletingDtor_TESForm_Bool(int flags /* src: GUESS (high) */) {
    SKD_FN(1401de400);
    void** self = (void**)this;
    *self = NiTMapBase_DFALL_NiTMapItem_TESForm_Ptr_bool_TESForm_Ptr_bool_vftable;
    NiTMapBase_DFALL_TESForm_ptr64_bool_RemoveAll(self);
    // self[2] is the owned buffer at +0x10, released before the optional free
    crt_NiFree((char*)self[2]);
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;
}

// sub_140216240  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base dtor, frees table at +0x10, optionally frees 0x20-byte object on flag bit 0)
// sub_140216240: NiTMapBase<...> dtor (sets vtable, base dtor, free table at +0x10, optional free of this(0x20))
NiTMapBase* NiTMapBase::DeletingDtor_NiTexture_TEX_USER_DATA(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140216240);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *(void**)self = NiTMapBase_USER_DATA_Ptr_vftable;
        BSTHashMap_Clear_16840(self);
        crt_NiFree((char*)self[2]);
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x20u);
        return (NiTMapBase*)self;
    } catch (...) {
        throw;
    }
}

// sub_1402162a0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: high) (scalar deleting dtor: resets vtable, runs base cleanup, frees 0x20-byte object on bit 0)
// NiTMapBase<DFALL<NiTMapItem<NiTexture*,bool>>,NiTexture*,bool> scalar deleting dtor
NiTMapBase* NiTMapBase::DeletingDtor_NiTexture_Bool(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402162a0);
    Struct_1402162a0_self* self /* src: GUESS (high) */ = (Struct_1402162a0_self*)this;
    self->vtbl = NiTMapBase_DFALL_NiTMapItem_NiTexture_Ptr_bool_NiTexture_Ptr_bool_vftable;
    NiTMap_RemoveAll_168f0((char*)self);
    crt_NiFree(self->buckets);  // member at +0x10 is released by the base dtor
    if ((deleteFlags & 1) != 0)  // bit 0 set: free the object after destruction
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;
}

// sub_1402d3770  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (scalar deleting dtor; resets vtable, tears down base, frees if flags bit 0)
// sub_1402d3770: scalar deleting dtor for NiTMapBase<DFALL<...>> (vtable 0x141824360); frees if flags&1.
NiTMapBase* NiTMapBase::DeletingDtor_TESObjectREFR_NiNode(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402d3770);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *self = NiTMapBase_6_NiNode_Ptr_vftable;
        BSTHashMap_Clear_d5d00(self);
        crt_NiFree((char*)self[2]);
        // flags bit 0 = free the object itself after teardown
        if (flags & 1)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMapBase*)self;
}

// sub_1402f8d80  name: NiTMap<BSPointerHandle>::~NiTMap  // src: GUESS (confidence: medium) (scalar deleting dtor: stores vtable, runs base dtor, frees buffer at +0x10, conditionally frees self)
// sub_1402f8d80: scalar deleting dtor for NiTMap<BSPointerHandle> (vtbl store, base dtor, free +0x10, optional delete(this,0x20))
NiTMapBase* NiTMapBase::Destruct_1402f8d80(char flags /* src: GUESS (medium) */) {
    SKD_FN(1402f8d80);
    Struct_1402f8d80_self* self = (Struct_1402f8d80_self*)this;
    try {
        self->vtbl = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_3;
        NiTMap_RemoveAll_fbbf0((char*)self);
        crt_NiFree(self->buckets);
        if (flags & 1)  // bit 0 requests freeing the object itself
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMapBase*)self;
}

// sub_14038c530  name: NiTMapBase<DFALL<NiTMapItem<NiAVObject*,bool>>>::~NiTMapBase  // src: GUESS (confidence: medium) (scalar deleting dtor, vtable store then base dtor)
// Scalar deleting destructor for NiTMapBase<DFALL<NiTMapItem<NiAVObject*,bool>>>: vtable store, base dtor, member release, optional free (size 0x20).
NiTMapBase* NiTMapBase::DeletingDtor_NiAVObject(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(14038c530);
    NiTMapBase* self /* src: GUESS (high) */ = this;
    Struct_14038c530_base* base = (Struct_14038c530_base*)self;  // src: GUESS (high) (same object, byte-addressed for member offsets)
    base->vtbl = NiTMapBase_DFALL_NiTMapItem_NiAVObject_Ptr_bool_NiAVObject_Ptr_bool_vftable;
    NiTMapBase_RemoveAll_8c830(base);
    crt_NiFree(base->buckets);
    if ((freeFlag & 1) != 0)
        operator_delete_sized(base, 0x20);
    return self;
}

namespace {
// the three steps of a hash map's deleting destructor, each run when its scope ends
struct MapClear_140636b20 {
    void* map;
    ~MapClear_140636b20() { NiTMapBase_RemoveAll_372b0(map); }
};
struct MapBuckets_140636b20 {
    char* buckets;  // +0x10
    ~MapBuckets_140636b20() { crt_NiFree(buckets); }
};
struct MapFree_140636b20 {
    void* map;
    ~MapFree_140636b20() { operator_delete_sized(map, 0x20); }
};
}

// sub_140636b20  name: NiTMapBase<DFALL<NiTMapItem<ENUM_FORM_ID,BSSimpleList<SavedFormData * __ptr64> * __ptr64> >,ENUM_FORM_ID,BSSimpleList<SavedFormData * __ptr64> * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTMapBase<DFALL<NiTMapItem<ENUM_FORM_ID,BSSimpleList<SavedFormData * __ptr64> * __ptr64> >,ENUM_FORM_ID,BSSimpleList<SavedFormData * __ptr64> * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// Scalar deleting dtor: sets vtable, runs base dtor, releases +0x10 member, frees this (0x20) if flag bit0.
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_ENUM_FORM_ID(unsigned int flags /* src: GUESS (medium) (bit 0 = delete this) */) {
    SKD_FN(140636b20);
    *(char**)this = (char*)NiTMapBase_SavedFormData_Ptr_vftable;
    {
        MapClear_140636b20 clear{this};
    }
    {
        MapBuckets_140636b20 buckets{((char**)this)[2]};
    }
    if (flags & 1) {
        MapFree_140636b20 block{this};
    }
    return this;
}
