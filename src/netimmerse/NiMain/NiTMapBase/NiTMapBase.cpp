// NiTMapBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMapBase.h
#include "types/NiTMapBase.h"
#include <windows.h>
#include <stdint.h>
#include "stream_small_array_alloc.h"
#include "types/BGSSaveLoadStatsMap.h"
#include "types/NiTStringTemplateMap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402f80a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f80a0_this {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1402f80a0_this) == 0x18, "Struct_1402f80a0_this layout");
}

namespace {
// Struct_1401d0b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0b00_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401d0b00_self) == 0x18, "Struct_1401d0b00_self layout");
}

namespace {
// Struct_140314860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140314860_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140314860_self) == 0x18, "Struct_140314860_self layout");
}

namespace {
// Struct_14038c4d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c4d0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14038c4d0_self) == 0x18, "Struct_14038c4d0_self layout");
}

namespace {
// Struct_14052ee50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052ee50_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14052ee50_self) == 0x18, "Struct_14052ee50_self layout");
}

namespace {
// Struct_140769430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769430_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140769430_self) == 0x18, "Struct_140769430_self layout");
}

namespace {
// Struct_140ee9150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9150_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140ee9150_self) == 0x18, "Struct_140ee9150_self layout");
}

namespace {
// Struct_140ee91b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee91b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140ee91b0_self) == 0x18, "Struct_140ee91b0_self layout");
}

namespace {
// Struct_140f02a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f02a00_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140f02a00_self) == 0x18, "Struct_140f02a00_self layout");
}

namespace {
// Struct_140f7de50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7de50_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140f7de50_self) == 0x18, "Struct_140f7de50_self layout");
}

namespace {
// Struct_140feced0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140feced0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140feced0_self) == 0x18, "Struct_140feced0_self layout");
}

namespace {
// Struct_140fecf30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fecf30_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140fecf30_self) == 0x18, "Struct_140fecf30_self layout");
}
extern "C" char DAT_1417f7510[];
extern "C" void BSTHashMap_Clear_d1450(void** self);  // 1401d1450
extern "C" char DAT_1417f7c78[];
extern "C" void NiTMapBase_RemoveAll_d6f00(void** self);  // 1401d6f00
namespace {
struct Guard {
    void** s;
    explicit Guard(void** owner /* src: GUESS (low) */) : s(owner) {}
    ~Guard() { crt_NiFree(s[2]); }
};
}
extern "C" void NiTPointerMap_RemoveAll_d5db0(void** self);  // 1402d5db0
extern "C" char DAT_1418243e0[];
extern "C" void NiTMap_RemoveAll_fbbf0(char* self);  // 1402fbbf0
extern "C" char DAT_141829370[];
extern "C" char DAT_14182c3d0[];
extern "C" void NiTMapBase_RemoveAll_15600(char* self /* src: GUESS (low) */);  // 140315600
extern "C" char DAT_1418538d8[];
extern "C" void NiTPointerMap_RemoveAll_8c780(char* a);  // 14038c780
extern "C" char DAT_1418e5ea0[];
extern "C" void NiTPointerMap_RemoveAll_2f8d0(void* a) throw(...);  // 14052f8d0
extern "C" char DAT_141929640[];
extern "C" char DAT_141a47518[];
extern "C" void NiTMapBase_RemoveAll(char* map /* src: GUESS (medium) (callee is NiTPointerMap::RemoveAll) */) throw(...);  // 140ee9ca0
extern "C" char DAT_141a47250[];
extern "C" void NiTMapBase_RemoveAll_e9d50(char* a) throw(...);  // 140ee9d50
extern "C" char vtbl_141a47108[];
extern "C" void NiTMapBase_RemoveAll_e9e00(void*) throw(...);  // 140ee9e00
extern "C" void sub_140f02af0(void* a) throw(...);
extern "C" char DAT_141a4ada8[];
extern "C" char DAT_141a59770[];
extern "C" void NiTMapBase_RemoveAll_7e130(void* a) throw(...);  // 140f7e130
extern "C" char DAT_141a6ec30[];
extern "C" void NiTMapBase_RemoveAll_ed360(char* self) throw(...);  // 140fed360
extern "C" char DAT_141a6ebb0[];
extern "C" void BSTHashMap_Clear_ed410(char* map /* src: GUESS (medium) */) throw(...);  // 140fed410
extern "C" void BSTHashMap_Clear_16840(void* self);  // 140216840
extern "C" char DAT_141802220[];
extern "C" void BSTHashMap_Clear_d5ba0(void* self);  // 1402d5ba0
extern "C" char DAT_141824460[];
namespace {
// Struct_1402dc450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dc450_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1402dc450_self) == 0x18, "Struct_1402dc450_self layout");
}
extern "C" char DAT_1418250f8[];
extern "C" void NiTMapBase_RemoveAll_dcf20(void* self);  // 1402dcf20
namespace {
struct Struct_1406372b0_node;
}
namespace {
// Struct_1406372b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406372b0_node {
    Struct_1406372b0_node* unk00;  // 00
};
static_assert(sizeof(Struct_1406372b0_node) == 0x8, "Struct_1406372b0_node layout");
}
struct NiTStringTemplateMap;
extern "C" char DAT_141a47108[];
namespace {
// Struct_140f02950_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f02950_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140f02950_self) == 0x18, "Struct_140f02950_self layout");
}

// sub_1401d0b00  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (stores vtable, calls base dtor and member release, frees 0x20 bytes when flag bit 0 set)
// sub_1401d0b00: NiTMapBase-style scalar deleting dtor (vtbl store, base dtor, member release, optional free of 0x20 bytes)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_UInt_TESFile(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(1401d0b00);
    Struct_1401d0b00_self* self = (Struct_1401d0b00_self*)this;
    try {
        *(void**)self = NiTMapBase_NiTPointerAllocator_int64_int_TESFile_Ptr_vftable;
        BSTHashMap_Clear_d1450((void**)self);
        crt_NiFree(self->unk10);
        // bit 0 of the flag means the deleting-dtor path also frees the 0x20-byte block
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x20u);
        return (NiTMapBase*)self;
    } catch (...) {
        throw;
    }
}

// sub_1401d64d0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: high) (resets vtable to the map's, clears entries via sub_1401d6f00, frees storage in guard)
// NiTMapBase<...BSPointerHandle...> destructor: set vtable, clear entries, free storage
void NiTMapBase::Destruct_1401d64d0() {
    SKD_FN(1401d64d0);
    void** self = (void**)this;
    Guard g(self);
    *self = NiTMapBase_20_6_int_vftable;
    NiTMapBase_RemoveAll_d6f00(self);
}

// sub_1402d1660  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base dtor sub_1402d5db0, then releases member at +0x10)
// sub_1402d1660: NiTMapBase<DFALL<...>> dtor body: set vtable, base dtor, release member +0x10
void NiTMapBase::Destruct_1402d1660() {
    SKD_FN(1402d1660);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *self = NiTMapBase_6_NiPointer_BSMultiBoundNode_vftable;
        NiTPointerMap_RemoveAll_d5db0(self);
        crt_NiFree(self[2]);
    } catch (...) {
        throw;
    }
}

// sub_1402f80a0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vftable, calls base dtor sub_1402fbbf0, then frees owned member at +0x10)
// sub_1402f80a0: NiTMapBase-style dtor body; sets vftable, calls base dtor, then frees member at +0x10.
void NiTMapBase::Destruct_1402f80a0() {
    SKD_FN(1402f80a0);
    try {
        // Set the vftable pointer first, then run the base-class dtor.
        *(void**)this = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_3;
        NiTMap_RemoveAll_fbbf0((char*)this);
        // Free the owned member stored at +0x10.
        crt_NiFree(((Struct_1402f80a0_this*)this)->unk10);
    } catch (...) {
        throw;
    }
}

// sub_140314860  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: high) (sets vtable, calls base teardown, releases member at +0x10, conditional free of 0x20 bytes scalar de)
// sub_140314860: NiTMap-derived teardown; sets vtable, base dtor, member release, conditional free(0x20).
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_UInt_TESObjectREFR(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140314860);
    Struct_140314860_self* self /* src: GUESS (medium) */ = (Struct_140314860_self*)this;
    try {
        self->unk00 = NiTMapBase_NiTPointerAllocator_int64_int_BSSimpleList_TESObjectREFR_Ptr_Ptr_vftable;
        NiTMapBase_RemoveAll_15600((char*)self);  // src: GUESS (low)
        crt_NiFree(self->unk10);  // src: GUESS (low)
        if (freeSelf & 1)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMapBase*)self;  // src: GUESS (low)
}

// sub_14038c360  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (resets vptr, calls base cleanup, frees owned buffer at +0x10; no delete of self)
// sub_14038c360: NiTMapBase<DFALL<NiTMapItem<uchar,bool>>> destructor body: set vptr, base cleanup, free member at +0x10.
void NiTMapBase::Destruct_14038c360() {
    SKD_FN(14038c360);
    try {
        // reset vptr to this class's vtable before base cleanup
        *(void**)this = NiTMapBase_DFALL_NiTMapItem_char_bool_char_bool_vftable;
        NiTPointerMap_RemoveAll_8c780((char*)this);
        // free the owned buffer at +0x10
        crt_NiFree(((Struct_1402f80a0_this*)this)->unk10);
    } catch (...) {
        throw;
    }
}

// sub_14038c4d0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: high) (sets vtable, runs cleanup helpers, frees 0x20-byte object when flag bit 0 is set)
// NiTMapBase<DFALL<NiTMapItem<uchar,bool>>,uchar,bool> scalar deleting dtor (size 0x20)
NiTMapBase* NiTMapBase::DeletingDtor_UChar(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14038c4d0);
    Struct_14038c4d0_self* self /* src: GUESS (high) */ = (Struct_14038c4d0_self*)this;
    try {
        self->unk00 = NiTMapBase_DFALL_NiTMapItem_char_bool_char_bool_vftable;
        NiTPointerMap_RemoveAll_8c780((char*)self);  // NiTPointerMap::RemoveAll (known name), clears the map entries
        crt_NiFree(self->unk10);  // src: GUESS (low)
        // bit 0 of the flags requests freeing the 0x20-byte object
        if (deleteFlags & 1)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTMapBase*)self;  // src: GUESS (low)
}

// sub_14052ee50  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base teardown, frees member at +0x10, conditionally deletes object with size 0x20)
namespace {
// releases the buffer at +0x10 when the scope of the map's members ends
struct MapBufferRelease14052ee50 {
    char* map;
    ~MapBufferRelease14052ee50() { crt_NiFree(((Struct_14052ee50_self*)map)->unk10); }
};
}

// sub_14052ee50: dtor body for NiTMap-derived object; releases member at +0x10, optional delete(this,0x20) when flag&1.
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_Actor(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(14052ee50);
    Struct_14052ee50_self* self = (Struct_14052ee50_self*)this;  // src: GUESS (medium) object the dtor works on
    // install this class's vtable (DAT_1418e5ea0) before releasing members
    self->unk00 = NiTMapBase_6_WadingWaterData_Ptr_vftable;
    {
        // the map is cleared first; the buffer at +0x10 is released when this scope ends
        MapBufferRelease14052ee50 buffer{(char*)self};
        NiTPointerMap_RemoveAll_2f8d0(self);
    }
    // bit 0 of flags requests freeing the object after the members are released
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;
}

// sub_140768730  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (stores vtable at self, calls base teardown, then releases member at +0x10)
// sub_140768730: NiTMapBase<DFALL<...>> destructor-style teardown (set vtable, base dtor, release member)
void NiTMapBase::Destruct_140768730() {
    SKD_FN(140768730);
    try {
        *(void**)this = NiTMapBase_DFALL_NiTMapItem_int_char_int_char_vftable;
        this->RemoveAll();
        crt_NiFree(((Struct_1402f80a0_this*)this)->unk10);
    } catch (...) {
        throw;
    }
}

// what the teardown does while it is alive: the vtable is installed, and when it ends the map is cleared and the buffer freed
namespace {
struct Teardown140769430 {
    Struct_140769430_self* self;
    explicit Teardown140769430(NiTMapBase* map) : self((Struct_140769430_self*)map) {
        self->unk00 = NiTMapBase_DFALL_NiTMapItem_int_char_int_char_vftable;
    }
    ~Teardown140769430() {
        ((NiTMapBase*)self)->RemoveAll();
        crt_NiFree(self->unk10);
    }
};
}

// sub_140769430  name: NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned char> >,unsigned int,unsigned char>::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTMapBase@V?$DFALL@V?$NiTMapItem@IE@@@@IE@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTMapBase@V?$DFALL@V?$NiTMapItem@IE@@@@IE)
// sub_140769430: NiTMapBase<DFALL<...>> scalar-deleting-style dtor; releases +0x10 member, optional free(this,0x20)
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140769430);
    {
        // the members are released when this scope ends, before the object is freed
        Teardown140769430 members(this);
    }
    // Bit 0 of flags requests freeing the object itself (0x20 bytes).
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

namespace {
// the class's own teardown, run at the end of its scope: vptr is set first, then the member is cleared and its buffer at +0x10 is released
struct Guard_140ee9150 {
    Struct_140ee9150_self* self;
    explicit Guard_140ee9150(Struct_140ee9150_self* obj) : self(obj) {
        self->unk00 = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_short_vftable;
    }
    ~Guard_140ee9150() throw(...) {
        NiTMapBase_RemoveAll((char*)self);  // src: GUESS (low)
        crt_NiFree(self->unk10);  // src: GUESS (low)
    }
};
}

// sub_140ee9150  name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,unsigned short>::`scalar deleting destructor'  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,unsigned short>::`scalar deleting destructor', vtable sim 0.68)
// NiTMapBase<...> scalar-deleting-style dtor: set vtable, base dtor, free member at +0x10, optional delete(this,0x20).
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_Char_UShort(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140ee9150);
    Struct_140ee9150_self* self /* src: GUESS (high) */ = (Struct_140ee9150_self*)this;
    {
        Guard_140ee9150 teardown(self);
    }
    if (flags & 1)  // bit 0 requests freeing the object itself
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;  // src: GUESS (low)
}

namespace {
// clears the vtable when the scope opens and removes the map's entries when the scope closes
struct MapTeardown_140ee91b0 {
    Struct_140ee91b0_self* map;
    explicit MapTeardown_140ee91b0(Struct_140ee91b0_self* m) : map(m) {
        map->unk00 = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiObject_Ptr_cdeclPtr_void_vftable;
    }
    ~MapTeardown_140ee91b0() throw(...) { NiTMapBase_RemoveAll_e9d50((char*)map); }
};
}

// sub_140ee91b0  name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>::`scalar deleting destructor'  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee91b0: NiTMapBase-derived dtor (vtable set, base dtor, member release, optional free of 0x20-byte object)
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_Char_NiObject__cdeclvoid(unsigned int freeFlags /* src: GUESS (low) */) noexcept {
    SKD_FN(140ee91b0);
    Struct_140ee91b0_self* self /* src: GUESS (medium) */ = (Struct_140ee91b0_self*)this;
    {
        // the vtable is cleared first; the entries are removed when this scope closes
        MapTeardown_140ee91b0 teardown(self);
    }
    crt_NiFree(self->unk10);  // src: GUESS (low)
    // bit 0 requests freeing the object itself (0x20 bytes)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;  // src: GUESS (low)
}

namespace {
// the three steps of a hash map's deleting destructor, each run when its scope ends
extern "C" void crt_NiFree(void* block) throw(...);  // 140eaca30: NiFree
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c: sized delete
struct MapClear_140ee9210 {
    void* map;
    ~MapClear_140ee9210() { NiTMapBase_RemoveAll_e9e00(map); }
};
struct MapBuckets_140ee9210 {
    char* buckets;  // +0x10
    ~MapBuckets_140ee9210() { crt_NiFree(buckets); }
};
struct MapFree_140ee9210 {
    void* map;
    ~MapFree_140ee9210() { operator_delete_sized(map, 0x20); }
};
}

// sub_140ee9210  name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,NiObject const * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,NiObject const * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee9210 -- scalar deleting destructor of NiTMapBase<..., NiObject const*, unsigned>: clear the map,
// free the bucket array (+0x10), delete self (0x20).
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_NiObject(int flags /* src: GUESS (medium) (bit 0 = delete this) */) {
    SKD_FN(140ee9210);
    *(char**)this = (char*)vtbl_141a47108;
    {
        MapClear_140ee9210 clear{this};
    }
    {
        MapBuckets_140ee9210 buckets{((char**)this)[2]};
    }
    if (flags & 1) {
        MapFree_140ee9210 block{this};
    }
    return this;
}

namespace {
// the three steps of a hash map's deleting destructor, each run when its scope ends
extern "C" void crt_NiFree(void* block) throw(...);  // 140eaca30: NiFree
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c: sized delete
struct MapClear_140f02a00 {
    void* map;
    ~MapClear_140f02a00() { sub_140f02af0(map); }
};
struct MapBuckets_140f02a00 {
    char* buckets;  // +0x10
    ~MapBuckets_140f02a00() { crt_NiFree(buckets); }
};
struct MapFree_140f02a00 {
    void* map;
    ~MapFree_140f02a00() { operator_delete_sized(map, 0x20); }
};
}

// sub_140f02a00  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: high) (sets NiTMapBase vtable, calls base dtor, frees buffer at +0x10, optionally frees object flags&1)
// sub_140f02a00: NiTMapBase scalar deleting dtor (vtable set, base dtor, free buffer, optional free(this,0x20)); returns this.
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_unsignedlong(unsigned int flags /* src: GUESS (medium) (bit 0 = delete this) */) {
    SKD_FN(140f02a00);
    *(char**)this = (char*)NiTMapBase_long_BSNiUpdateTracker_Ptr_vftable;
    {
        MapClear_140f02a00 clear{this};
    }
    {
        MapBuckets_140f02a00 buckets{((char**)this)[2]};
    }
    if (flags & 1) {
        MapFree_140f02a00 block{this};
    }
    return this;
}

namespace {
// what the deleting destructor does after the base destructor: free the buffer at +0x10, then the object if flags bit 0 is set
struct Release_140f7de50 {
    Struct_140f7de50_self* self;
    unsigned int flags;
    ~Release_140f7de50() {
        crt_NiFree(self->unk10);
        // bit 0 of flags requests freeing the object itself
        if (flags & 1)
            operator_delete_sized(self, 0x20);
    }
};
}

// sub_140f7de50  name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiPointer<NiSequence> >::`scalar deleting destructor'  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiPointer<NiSequence> >::`scalar deleting destructor', vtable sim 0.68)
// sub_140f7de50: vtable store, base dtor sub_140f7e130, then the scope object releases the buffer and the object (0x20).
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
void* NiTMapBase::DeletingDtor_UInt64_Char_NiSequence(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(140f7de50);
    NiTMapBase* obj /* src: GUESS (medium) */ = this;
    Struct_140f7de50_self* self = (Struct_140f7de50_self*)obj;  // src: GUESS (low)
    self->unk00 = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiPointer_NiSequence_vftable;
    // released when this scope ends, after the base destructor has run
    Release_140f7de50 release{self, flags};
    NiTMapBase_RemoveAll_7e130(obj);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140feccf0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: low) (writes vtable at offset 0, then tears down member at +0x10)
void NiTMapBase::Destruct_140feccf0() {
    SKD_FN(140feccf0);
    try {
        *(void**)this = NiTMapBase_NiTPointerAllocator_int64_int_bool_vftable;
        NiTMapBase_RemoveAll_ed360((char*)this);
        // +0x10 holds a subobject that is released after the base teardown
        crt_NiFree(*(char**)((char*)this + 0x10));
    } catch (...) {
        throw;
    }
}

namespace {
// the table's teardown while the deleting destructor runs: the vptr is set on entry,
// the buffer at +0x10 is freed when the scope ends, after the table is cleared
struct NiTMapBaseScope140feced0 {
    Struct_140feced0_self* obj;
    explicit NiTMapBaseScope140feced0(Struct_140feced0_self* o) : obj(o) {
        obj->unk00 = NiTMapBase_NiTPointerAllocator_int64_int_bool_vftable;
    }
    ~NiTMapBaseScope140feced0() {
        crt_NiFree(obj->unk10);  // src: GUESS (low)
    }
};
}

// sub_140feced0  name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,unsigned int,bool>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,unsigned int,bool>; 1 of 1 other sourced functions in this slot have the name)
// NiTMapBase-style scalar deleting dtor: set vptr, base dtor, free buffer at +0x10, optional sized delete.
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_UInt(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140feced0);
    Struct_140feced0_self* self /* src: GUESS (medium) */ = (Struct_140feced0_self*)this;
    {
        NiTMapBaseScope140feced0 scope(self);
        NiTMapBase_RemoveAll_ed360((char*)self);  // src: GUESS (low)
    }
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;  // src: GUESS (low)
}

namespace {
// the base teardown: the hash table is cleared
struct DtorBase_140fecf30 {
    ~DtorBase_140fecf30() throw(...) {
        BSTHashMap_Clear_ed410((char*)this);
    }
};
// the class teardown: the vtable is set first, then the base teardown runs
struct DtorBody_140fecf30 : DtorBase_140fecf30 {
    ~DtorBody_140fecf30() throw(...) {
        *(void**)this = NiTMapBase_NiTPointerAllocator_int64_NiNode_Ptr_int_vftable;
    }
};
}

// sub_140fecf30  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: high) (scalar deleting destructor: sets vtable, tears down members, frees 0x20 bytes if flags bit 0 set)
// NiTMapBase<NiTPointerAllocator<u64>,NiNode*,u32> scalar teardown (optional free of 0x20 bytes)
// body: MUDCRAB (leaves/HashMapDeletingDtor.cpp)
NiTMapBase* NiTMapBase::DeletingDtor_UInt64_NiNode(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(140fecf30);
    Struct_140fecf30_self* self /* src: GUESS (medium) */ = (Struct_140fecf30_self*)this;
    ((DtorBody_140fecf30*)this)->~DtorBody_140fecf30();
    crt_NiFree(self->unk10);  // src: GUESS (low)
    // bit 0 of flags requests freeing the 0x20-byte block
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return (NiTMapBase*)self;  // src: GUESS (low)
}

// sub_1401d0a30  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (resets vptr to a class vtable, calls base dtor sub_1401d1450, then frees self[2] via sub_140eaca30)
// NiTMapBase<NiTPointerAllocator<u64>,u32,TESFile*> teardown: reset vptr, base dtor, free member at +0x10
void NiTMapBase::Destruct_1401d0a30() {
    SKD_FN(1401d0a30);
    try {
        // vptr reset must come first so the base dtor dispatches to this class's table
        *((void**)this) = NiTMapBase_NiTPointerAllocator_int64_int_TESFile_Ptr_vftable;
        ((void (*)(void* self))BSTHashMap_Clear_d1450)(this);
        // this[2] (+0x10) is the bucket array owned by the map
        ((void (*)(const char* mem /* src: GUESS (low) */))crt_NiFree)((char*)((void**)this)[2]);
    } catch (...) {
        throw;
    }
}

// sub_1402160c0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base cleanup, then releases member at self+0x10 like a dtor)
void NiTMapBase::Destruct_1402160c0() {
    SKD_FN(1402160c0);
    try {
        *((void**)this) = NiTMapBase_USER_DATA_Ptr_vftable;
        BSTHashMap_Clear_16840(this);
        ((void (*)(const char* a))crt_NiFree)((char*)((void**)this)[2]);
    } catch (...) {
        throw;
    }
}

// sub_1402d15a0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base teardown, then frees member at +0x10; the source comment names an NiTMapBase)
// sub_1402d15a0: NiTMapBase<...BSMultiBoundNode...> dtor body: set vtable, base teardown, release member at +0x10.
void NiTMapBase::Destruct_1402d15a0() {
    SKD_FN(1402d15a0);
    try {
        *((void**)this) = NiTMapBase_BSUntypedPointerHandle_20_6_vftable_2;
        BSTHashMap_Clear_d5ba0(this);
        ((void (*)(const char* a))crt_NiFree)(((char**)this)[2]);
    } catch (...) {
        throw;
    }
}

// sub_1402dc450  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (resets vtable to a NiTMapBase vtable, calls base teardown, then frees the member at +0x10)
// sub_1402dc450: set NiTMapBase vtable, base teardown sub_1402dcf20, then release member at +0x10 via sub_140eaca30.
void NiTMapBase::Destruct_1402dc450() {
    SKD_FN(1402dc450);
    Struct_1402dc450_self* self = (Struct_1402dc450_self*)this;
    try {
        self->unk00 = NiTMapBase_Ptr_QUEUED_ATTACH_vftable;
        NiTMapBase_RemoveAll_dcf20(self);
        ((void (*)(const char* item /* src: GUESS (medium) */))crt_NiFree)(self->unk10);
    } catch (...) {
        throw;
    }
}

// sub_1406372b0  name: NiTMapBase::RemoveAll  // src: GUESS (confidence: high) (goes over all buckets, clears the values, deletes the items by the map's virtual functions and sets the count to 0; the map destructors call it)
void NiTMapBase::RemoveAll_1406372b0() {
    SKD_FN(1406372b0);
    BGSSaveLoadStatsMap* self /* src: GUESS (medium) */ = (BGSSaveLoadStatsMap*)this;
    unsigned int bucketIndex = 0;  // src: GUESS (medium)
    if (self->bucketCount) {
        do {
            while (*(void**)((char*)self->buckets + bucketIndex * 8)) {
                char* buckets = (char*)self->buckets;  // src: GUESS (medium)
                Struct_1406372b0_node* slot = (Struct_1406372b0_node*)(buckets + bucketIndex * 8);  // src: GUESS (medium)
                Struct_1406372b0_node* node = slot->unk00;  // src: GUESS (medium)
                // unlink the head node from this bucket before the callbacks run
                slot->unk00 = node->unk00;
                // vtable slots 4 and 6 (offsets 0x20, 0x30) are the per-node callbacks
                (*(void (**)(void*, void*))(*(char**)self + 0x20))(self, node);
                (*(void (**)(void*, void*))(*(char**)self + 0x30))(self, node);
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->bucketCount);
        self->itemCount = 0;
    } else {
        self->itemCount = 0;
    }
}

// sub_140ee8b70  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base cleanup, releases member at +0x10; comment identifies NiTMapBase teardown)
// NiTMapBase<NiTPointerAllocator<u64>,char const*,u16> teardown: set vtable, base cleanup, release member at +0x10
void NiTMapBase::Destruct_140ee8b70() {
    SKD_FN(140ee8b70);
    NiTStringTemplateMap* self /* src: GUESS (medium) */ = (NiTStringTemplateMap*)this;
    try {
        *(void**)self = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_short_vftable;
        ((long long (*)(void* self /* src: GUESS (medium) */))NiTMapBase_RemoveAll)(self);
        ((void (*)(const char* member /* src: GUESS (low) */))crt_NiFree)((char*)self->ppkHashTable);
    } catch (...) {
        throw;
    }
}

// sub_140ee8bb0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets the NiTMapBase vtable, calls base cleanup, then frees the member at +0x10)
// sub_140ee8bb0: set NiTMapBase vtable, call base cleanup sub_140ee9d50, then sub_140eaca30(this->+0x10).
void NiTMapBase::Destruct_140ee8bb0() {
    SKD_FN(140ee8bb0);
    NiTStringTemplateMap* self /* src: GUESS (high) */ = (NiTStringTemplateMap*)this;
    try {
        *(void**)self = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiObject_Ptr_cdeclPtr_void_vftable;
        ((void (*)(NiTStringTemplateMap* a))NiTMapBase_RemoveAll_e9d50)(self);
        ((void (*)(const char* a))crt_NiFree)((char*)self->ppkHashTable);
    } catch (...) {
        throw;
    }
}

// sub_140ee8bf0  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable, calls base dtor sub_140ee9e00, then frees member at +0x10; NiTMapBase class is a guess)
// sub_140ee8bf0: NiTMapBase-style dtor: set vtable, call base dtor, free member at +0x10.
void NiTMapBase::Destruct_140ee8bf0() {
    SKD_FN(140ee8bf0);
    try {
        // Vtable pointer is the first qword; reset it before calling the base dtor.
        *((void**)this) = NiTMapBase_NiTPointerAllocator_int64_NiObject_Ptr_int_vftable;
        NiTMapBase_RemoveAll_e9e00(this);
        ((void (*)(const char* a))crt_NiFree)((char*)((void**)this)[2]);
    } catch (...) {
        throw;
    }
}

// sub_140f02950  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (sets vtable pointer, calls base dtor, then releases member at +0x10)
// NiTMapBase<DFALL<...>> destructor body: set vptr, base dtor, release member at +0x10
void NiTMapBase::Destruct_140f02950() {
    SKD_FN(140f02950);
    try {
        *(void**)this = NiTMapBase_long_BSNiUpdateTracker_Ptr_vftable;
        ((long long (*)(void* self /* src: GUESS (high) */))sub_140f02af0)(this);
        ((void (*)(const char* member /* src: GUESS (low) */))crt_NiFree)(((Struct_140f02950_self*)this)->unk10);
    } catch (...) {
        throw;
    }
}

// sub_140f7dd70  name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: medium) (installs NiTMapBase vtable, calls base teardown, then frees the bucket array at +0x10)
// sub_140f7dd70: set NiTMapBase vtable, call base teardown sub_140f7e130, then release member at +0x10 via sub_140eaca30.
void NiTMapBase::Destruct_140f7dd70() {
    SKD_FN(140f7dd70);
    NiTStringTemplateMap* self /* src: GUESS (medium) */ = (NiTStringTemplateMap*)this;
    try {
        // Install the NiTMapBase vtable before the base teardown runs.
        *(void**)self = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiPointer_NiSequence_vftable;
        ((long long (*)(void* map /* src: GUESS (medium) */))NiTMapBase_RemoveAll_7e130)(self);
        ((void (*)(const char* bucketArray /* src: GUESS (medium) */))crt_NiFree)((char*)self->ppkHashTable);
    } catch (...) {
        throw;
    }
}
