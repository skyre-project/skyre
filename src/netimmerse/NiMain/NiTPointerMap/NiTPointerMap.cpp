// NiTPointerMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTPointerMap.h
#include "types/MemoryManager.h"
#include "types/NiTPointerMap.h"
#include <windows.h>
#include "stream_small_array_alloc.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/NiTMapBase.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f7e000_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7e000_self {
    unsigned char _pad_0[0x10];
    void* sequence;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e000_self) == 0x18, "Struct_140f7e000_self layout");
}

namespace {
// Struct_1403148c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403148c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403148c0_self) == 0x18, "Struct_1403148c0_self layout");
}

namespace {
// Struct_14052eeb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052eeb0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14052eeb0_self) == 0x18, "Struct_14052eeb0_self layout");
}

namespace {
// Struct_140ee9270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9270_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140ee9270_self) == 0x18, "Struct_140ee9270_self layout");
}

namespace {
// Struct_140ee92e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee92e0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140ee92e0_self) == 0x18, "Struct_140ee92e0_self layout");
}

namespace {
// Struct_140f7deb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7deb0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140f7deb0_self) == 0x18, "Struct_140f7deb0_self layout");
}

namespace {
// Struct_140fecf90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fecf90_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fecf90_self) == 0x18, "Struct_140fecf90_self layout");
}

namespace {
// Struct_140fed000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed000_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140fed000_self) == 0x18, "Struct_140fed000_self layout");
}

namespace {
// Struct_1403149c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403149c0_block {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1403149c0_block) == 0x18, "Struct_1403149c0_block layout");
}

extern "C" char DAT_1417f7550[];
extern "C" char DAT_1417f7510[];
extern "C" void BSTHashMap_Clear_d1450(void** self);  // 1401d1450
extern "C" char DAT_14182c410[];
extern "C" char DAT_14182c3d0[];
extern "C" void NiTMapBase_RemoveAll_15600(char* map /* src: GUESS (medium) */);  // 140315600
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418e5ee0[];
extern "C" char DAT_1418e5ea0[];
extern "C" void NiTPointerMap_RemoveAll_2f8d0(char* a) throw(...);  // 14052f8d0
extern "C" char DAT_141a47558[];
extern "C" char DAT_141a47518[];
extern "C" void NiTMapBase_RemoveAll(char* a) throw(...);  // 140ee9ca0
extern "C" char DAT_141a47290[];
extern "C" char DAT_141a47250[];
extern "C" void NiTMapBase_RemoveAll_e9d50(char* a) throw(...);  // 140ee9d50
extern "C" char vtbl_141a47148[];
extern "C" char vtbl_141a47108[];
extern "C" void NiTMapBase_RemoveAll_e9e00(void*) throw(...);  // 140ee9e00
extern "C" void NiTMapBase_RemoveAll_7e130(char* map /* src: GUESS (medium) */) throw(...);  // 140f7e130
extern "C" char DAT_141a597b0[];
extern "C" char DAT_141a59770[];
extern "C" char DAT_141a6ec70[];
extern "C" char DAT_141a6ec30[];
extern "C" void NiTMapBase_RemoveAll_ed360(char* a);  // 140fed360
extern "C" char DAT_141a6ebf0[];
extern "C" char DAT_141a6ebb0[];
extern "C" void BSTHashMap_Clear_ed410(char* map /* src: GUESS (medium) */) throw(...);  // 140fed410
extern "C" char DAT_141853858[];
extern "C" long long NiTMapBase_RemoveAll_8c830(void* self);  // 14038c830
// 140eaca30
namespace {
struct MemberRelease {
    char* owner;  // src: GUESS (low) object whose +0x10 member is released
    // Release runs on scope exit, after the base dtor has finished.
    ~MemberRelease() { ((void (*)(const char* member /* src: GUESS (low) object released by the guard */))crt_NiFree)(*(char**)(owner + 0x10)); }
};
}
namespace {
// Struct_14052edb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052edb0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052edb0_self) == 0x18, "Struct_14052edb0_self layout");
}
namespace {
// Struct_140fecdc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fecdc0_self {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fecdc0_self) == 0x18, "Struct_140fecdc0_self layout");
}

// sub_1401d0b60  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: high) (scalar deleting dtor: resets vtables, frees self[2] buffer, optionally frees 0x20-byte object)
// sub_1401d0b60: scalar deleting dtor for NiTPointerMap<unsigned int,TESFile*>
NiTPointerMap* NiTPointerMap::DeletingDtor_UInt_TESFile(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401d0b60);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        *self = NiTPointerMap_int_TESFile_Ptr_vftable;
        BSTHashMap_Clear_d1450(self);
        *self = NiTMapBase_NiTPointerAllocator_int64_int_TESFile_Ptr_vftable;
        BSTHashMap_Clear_d1450(self);
        crt_NiFree(self[2]);
        // bit 0 of the flags requests freeing the object itself (0x20 bytes)
        if (deleteFlags & 1) operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTPointerMap*)self;
}

// sub_1403148c0  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: high) (resets vtable twice, tears down member at +0x10, conditionally frees 0x20-byte object scalar deletin)
// NiTPointerMap<unsigned,BSSimpleList<TESObjectREFR*>*> scalar teardown (optionally frees the object, size 0x20).
NiTPointerMap* NiTPointerMap::DeletingDtor_UInt_TESObjectREFR(unsigned int freeObject /* src: GUESS (medium) */) {
    SKD_FN(1403148c0);
    Struct_1403148c0_self* self /* src: GUESS (high) */ = (Struct_1403148c0_self*)this;
    try {
        self->vtbl = NiTPointerMap_int_BSSimpleList_TESObjectREFR_Ptr_Ptr_vftable;
        NiTMapBase_RemoveAll_15600((char*)self);  // src: GUESS (low)
        self->vtbl = NiTMapBase_NiTPointerAllocator_int64_int_BSSimpleList_TESObjectREFR_Ptr_Ptr_vftable;
        NiTMapBase_RemoveAll_15600((char*)self);  // src: GUESS (low)
        crt_NiFree(self->buckets);  // src: GUESS (low)
        if (freeObject & 1)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTPointerMap*)self;  // src: GUESS (low)
}

// sub_1403149c0  name: NiTPointerMap<unsigned int,BSSimpleList<TESObjectREFR *> *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,unsigned int,BSSimpleList<TESObjectREFR *> *>; the LE vtables of the classes with this slot have it there)
// sub_1403149c0: lazy-init MM singleton, allocate 0x18 bytes and zero the three qwords (NULL on failure).
void* NiTPointerMap::NewItem_UInt_TESObjectREFR() {
    SKD_FN(1403149c0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager allocation of 0x18 bytes; the three qwords are zeroed on success
    Struct_1403149c0_block* block = (Struct_1403149c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (block) {
        block->unk00 = 0;
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return block;  // src: GUESS (low)
}

namespace {
// the destructor of the map and of its base, inlined into the deleting destructor
struct MapBase14052eeb0 {
    const void* vtbl;
    unsigned int hashSize;
    void* hashTable;
    unsigned int count;
    ~MapBase14052eeb0() {
        vtbl = NiTMapBase_6_WadingWaterData_Ptr_vftable;
        NiTPointerMap_RemoveAll_2f8d0((char*)this);
        ((void (*)(void*))crt_NiFree)(hashTable);
    }
};
struct Map14052eeb0 : MapBase14052eeb0 {
    ~Map14052eeb0() {
        vtbl = NiTPointerMap_6_WadingWaterData_Ptr_vftable;
        NiTPointerMap_RemoveAll_2f8d0((char*)this);
    }
};
}

// sub_14052eeb0  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: medium) (resets vtables, tears down base, frees 0x20-byte object when flag bit 0 set)
// NiTPointerMap<BSPointerHandle<Actor,...>,WadingWaterData*> scalar deleting dtor: resets vtables, tears down base, optionally frees (size 0x20).
// body: MUDCRAB (gamebryo/nimain/NiTMap52eeb0.cpp)
NiTPointerMap* NiTPointerMap::DeletingDtor_Actor(unsigned int freeSelf /* src: GUESS (medium) */) noexcept {
    SKD_FN(14052eeb0);
    ((Map14052eeb0*)this)->~Map14052eeb0();
    if (freeSelf & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

// sub_14052f870  name: NiTPointerMap<BSPointerHandle<Actor,BSUntypedPointerHandle<20,6> >,WadingWaterData *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,BSPointerHandle<Actor,BSUntypedPointerHandle<20,6> >,WadingWaterData *>; the LE vtables of the classes with this slot have it there)
// Lazy-init MM allocate of 0x18 bytes, zero-initialised; returns the block or null.
unsigned long long* NiTPointerMap::NewItem_BSPointerHandle() {
    SKD_FN(14052f870);
    Struct_1403149c0_block* block;  // src: GUESS (medium)
    // Run the one-time MM init unless the once-flag is already 2.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::GetThreadScrapHeap allocates the 0x18-byte block.
    block = (Struct_1403149c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    if (block) {
        block->unk00 = 0;
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return (unsigned long long*)block;  // src: GUESS (low)
}

namespace {
// the destructor of the map and of its base, inlined into the deleting destructor
struct MapBase140ee9270 {
    const void* vtbl;
    unsigned int hashSize;
    void* hashTable;
    unsigned int count;
    ~MapBase140ee9270() {
        vtbl = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_short_vftable;
        NiTMapBase_RemoveAll((char*)this);
        ((void (*)(void*))crt_NiFree)(hashTable);
    }
};
struct Map140ee9270 : MapBase140ee9270 {
    ~Map140ee9270() {
        vtbl = NiTPointerMap_char_Ptr_short_vftable;
        NiTMapBase_RemoveAll((char*)this);
    }
};
}

// sub_140ee9270  name: NiTPointerMap<char const*,unsigned short>::`scalar deleting destructor'  // src: FO4_PDB (order: NiTPointerMap<char const * __ptr64,unsigned short>::`scalar deleting destructor'; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 122, here 103)
// NiTPointerMap<char const*,unsigned short> teardown: rebase vptrs, dtor base, release member, optional free.
// body: MUDCRAB (gamebryo/nimain/NiTMapee9270.cpp)
NiTPointerMap* NiTPointerMap::DeletingDtor_Char_UShort(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(140ee9270);
    ((Map140ee9270*)this)->~Map140ee9270();
    if (freeMemory & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

namespace {
// the destructor of the map and of its base, inlined into the deleting destructor
struct MapBase140ee92e0 {
    const void* vtbl;
    unsigned int hashSize;
    void* hashTable;
    unsigned int count;
    ~MapBase140ee92e0() {
        vtbl = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiObject_Ptr_cdeclPtr_void_vftable;
        NiTMapBase_RemoveAll_e9d50((char*)this);
        ((void (*)(void*))crt_NiFree)(hashTable);
    }
};
struct Map140ee92e0 : MapBase140ee92e0 {
    ~Map140ee92e0() {
        vtbl = NiTPointerMap_char_Ptr_NiObject_Ptr_cdeclPtr_void_vftable;
        NiTMapBase_RemoveAll_e9d50((char*)this);
    }
};
}

// sub_140ee92e0  name: NiTPointerMap<char const*,NiObject * (__cdecl*)(void)>::`scalar deleting destructor'  // src: FO4_PDB (order: NiTPointerMap<char const * __ptr64,NiObject * __ptr64 __cdecl*void>::`scalar deleting destructor'; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 122, here 103)
// sub_140ee92e0: NiTPointerMap<char const*, NiObject*(*)(void)> deleting-style dtor (vtable chain, release a1[2], optional free).
// body: MUDCRAB (gamebryo/nimain/NiTMapee92e0.cpp)
NiTPointerMap* NiTPointerMap::DeletingDtor_Char_NiObject__cdeclvoid(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140ee92e0);
    ((Map140ee92e0*)this)->~Map140ee92e0();
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

namespace {
// the destructor of the map and of its base, inlined into the deleting destructor
struct MapBase140ee9350 {
    const void* vtbl;
    unsigned int hashSize;
    void* hashTable;
    unsigned int count;
    ~MapBase140ee9350() {
        vtbl = vtbl_141a47108;
        NiTMapBase_RemoveAll_e9e00((void*)this);
        ((void (*)(void*))crt_NiFree)(hashTable);
    }
};
struct Map140ee9350 : MapBase140ee9350 {
    ~Map140ee9350() {
        vtbl = vtbl_141a47148;
        NiTMapBase_RemoveAll_e9e00((void*)this);
    }
};
}

// sub_140ee9350  name: NiTPointerMap<NiObject const*,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (order: NiTPointerMap<NiObject const * __ptr64,unsigned int>::`scalar deleting destructor'; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 122, here 103)
// sub_140ee9350 -- scalar deleting destructor of NiTPointerMap<NiObject const*, unsigned>: clear the map
// at each level of the hierarchy (derived then NiTMapBase vtable), free the buckets (+0x10), delete self (0x20).
// body: MUDCRAB (gamebryo/nimain/NiTMapee9350.cpp)
NiTPointerMap* NiTPointerMap::DeletingDtor_NiObject(int flags /* src: GUESS (medium) (bit 1 = free storage after destruction) */) noexcept {
    SKD_FN(140ee9350);
    ((Map140ee9350*)this)->~Map140ee9350();
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

// sub_140ee9af0  name: NiTPointerMap<char const * __ptr64,unsigned short>::NewItem  // src: FO4_PDB (NiTPointerMap<char const * __ptr64,unsigned short>::NewItem, grow rv6 G2)
// sub_140ee9af0: ensure MM singleton init (once==2), allocate 0x18 bytes from it, zero the block.
void* NiTPointerMap::NewItem_Char_UShort() {
    SKD_FN(140ee9af0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1403149c0_block* block = (Struct_1403149c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (block) {
        Struct_1403149c0_block* words = block;  // src: GUESS (medium)
        words->unk00 = 0;
        words->unk08 = 0;
        words->unk10 = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_140ee9bb0  name: NiTPointerMap<NiObject const *,unsigned int>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,NiObject const *,unsigned int>; the LE vtables of the classes with this slot have it there)
// sub_140ee9bb0 -- allocate a zero-initialised 0x18-byte record (three qwords) from the MemoryManager.
unsigned long long* NiTPointerMap::NewItem_NiObject() {
    SKD_FN(140ee9bb0);
    Struct_1403149c0_block* record = (Struct_1403149c0_block*)MMAlloc(0x18);  // src: GUESS (medium)
    if (record) {
        // Clear all three qwords so the record starts in a known state.
        record->unk00 = 0;
        record->unk08 = 0;
        record->unk10 = 0;
    }
    return (unsigned long long*)record;  // src: GUESS (low)
}

namespace {
// the destructor of the map and of its base, inlined into the deleting destructor
struct MapBase140f7deb0 {
    const void* vtbl;
    unsigned int hashSize;
    void* hashTable;
    unsigned int count;
    ~MapBase140f7deb0() {
        vtbl = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiPointer_NiSequence_vftable;
        NiTMapBase_RemoveAll_7e130((char*)this);
        ((void (*)(void*))crt_NiFree)(hashTable);
    }
};
struct Map140f7deb0 : MapBase140f7deb0 {
    ~Map140f7deb0() {
        vtbl = NiTPointerMap_char_Ptr_NiPointer_NiSequence_vftable;
        NiTMapBase_RemoveAll_7e130((char*)this);
    }
};
}

// sub_140f7deb0  name: NiTPointerMap<char const*,NiPointer<NiSequence>>::`scalar deleting destructor'  // src: FO4_PDB (order: NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >::`scalar deleting destructor'; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 122, here 103)
// sub_140f7deb0: scalar deleting dtor for NiTPointerMap<char const*, NiPointer<NiSequence>>
// body: MUDCRAB (gamebryo/nimain/NiTMapf7deb0.cpp)
NiTPointerMap* NiTPointerMap::DeletingDtor_Char_NiSequence(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140f7deb0);
    ((Map140f7deb0*)this)->~Map140f7deb0();
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

// sub_140f7e000  name: NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >::DeleteItem  // src: FO4_PDB (NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >::DeleteItem, vtable sim 0.76)
long long NiTPointerMap::DeleteItem(char* self /* src: GUESS (medium) */) {
    SKD_FN(140f7e000);
    NiRefObject* refObj = (NiRefObject*)*(volatile long**)&((Struct_140f7e000_self*)self)->sequence;  // src: GUESS (medium)
    if (refObj) {
        ((Struct_140f7e000_self*)self)->sequence = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    return ((long long (*)(char*, unsigned))operator_delete_sized)(self, 0x18);
}

// sub_140f7e0d0  name: NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >::NewItem  // src: FO4_PDB (NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >::NewItem, grow rv6 G2)
unsigned long long* NiTPointerMap::NewItem_Char_NiSequence() {
    SKD_FN(140f7e0d0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1403149c0_block* block = (Struct_1403149c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    // allocation can fail, so only zero the three qwords when it succeeded
    if (block) {
        block->unk00 = 0;
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return (unsigned long long*)block;  // src: GUESS (low)
}

// sub_140fecf90  name: NiTPointerMap<unsigned int,bool>::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTPointerMap@I_N@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTPointerMap@I_N)
// NiTPointerMap<unsigned int,bool> scalar deleting dtor: reset vtables, base dtor, release member, optional free(0x20).
NiTPointerMap* NiTPointerMap::DeletingDtor_UInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140fecf90);
    Struct_140fecf90_self* self /* src: GUESS (high) */ = (Struct_140fecf90_self*)this;
    try {
        self->vtbl = NiTPointerMap_int_bool_vftable;
        NiTMapBase_RemoveAll_ed360((char*)self);  // src: GUESS (low)
        self->vtbl = NiTMapBase_NiTPointerAllocator_int64_int_bool_vftable;
        NiTMapBase_RemoveAll_ed360((char*)self);  // src: GUESS (low)
        crt_NiFree(self->buckets);  // src: GUESS (low)
        // bit 0 of the flags selects whether the object memory is freed (size 0x20)
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (NiTPointerMap*)self;  // src: GUESS (low)
}

namespace {
// the destructor of the map and of its base, inlined into the deleting destructor
struct MapBase140fed000 {
    const void* vtbl;
    unsigned int hashSize;
    void* hashTable;
    unsigned int count;
    ~MapBase140fed000() {
        vtbl = NiTMapBase_NiTPointerAllocator_int64_NiNode_Ptr_int_vftable;
        BSTHashMap_Clear_ed410((char*)this);
        ((void (*)(void*))crt_NiFree)(hashTable);
    }
};
struct Map140fed000 : MapBase140fed000 {
    ~Map140fed000() {
        vtbl = NiTPointerMap_NiNode_Ptr_int_vftable;
        BSTHashMap_Clear_ed410((char*)this);
    }
};
}

// sub_140fed000  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: high) (resets vtables, releases member at +0x10, conditionally frees self when flags bit 0 is set)
// NiTPointerMap<NiNode*,unsigned int> scalar deleting dtor: reset vtables, release member, optional delete.
// body: MUDCRAB (gamebryo/nimain/NiTMapfed000.cpp)
NiTPointerMap* NiTPointerMap::DeletingDtor_NiNode(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140fed000);
    ((Map140fed000*)this)->~Map140fed000();
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

// sub_140fed2a0  name: NiTPointerMap<unsigned int,bool>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,unsigned int,bool>; the LE vtable of the class has the same number of slots and this function there)
// sub_140fed2a0: lazy MM singleton init, allocate 0x18 bytes, zero three qwords on success.
void* NiTPointerMap::NewItem_UInt_Bool() {
    SKD_FN(140fed2a0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1403149c0_block* block = (Struct_1403149c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (block) {
        // zero the 0x18-byte block before handing it out
        block->unk00 = 0;
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_140fed300  name: NiTPointerMap<NiNode *,unsigned int>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,NiNode *,unsigned int>; the LE vtables of the classes with this slot have it there)
// sub_140fed300: lazy-init MM singleton, allocate 0x18 bytes, zero the three qwords on success
void* NiTPointerMap::NewItem_NiNode() {
    SKD_FN(140fed300);
    // one-time init of the memory manager, skipped once the once-flag reads 2
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1403149c0_block* block = (Struct_1403149c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18u, 0, 0);  // src: GUESS (medium)
    if (block) {
        block->unk00 = 0;
        block->unk08 = 0;
        block->unk10 = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_14038c3a0  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: medium) (sets vptr, calls base dtor sub_14038c830, then releases member at +0x10 via RAII guard)
// sub_14038c3a0: NiTMapBase-derived dtor: set vptr, base dtor, release member at +0x10 (RAII guard)
void NiTPointerMap::Destruct_14038c3a0() {
    SKD_FN(14038c3a0);
    NiTMapBase* self /* src: GUESS (medium) */ = (NiTMapBase*)this;
    MemberRelease guard{((char*)self)};  // src: GUESS (medium) runs member release on scope exit
    *(void**)self = NiTMapBase_DFALL_NiTMapItem_NiAVObject_Ptr_bool_NiAVObject_Ptr_bool_vftable;  // set vptr to this class's vtable
    NiTMapBase_RemoveAll_8c830(self);
}

// sub_14052edb0  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: high) (resets vtable before two base-class teardowns, then frees the bucket array at +0x10)
// NiTPointerMap<BSPointerHandle<Actor,...>,WadingWaterData*> dtor: vtbl reset, base teardown x2, free buckets at +0x10
void NiTPointerMap::Destruct_14052edb0() {
    SKD_FN(14052edb0);
    Struct_14052edb0_self* self /* src: GUESS (high) */ = (Struct_14052edb0_self*)this;
    try {
        // vtable is reset to the base class before each base teardown
        self->vtbl = NiTPointerMap_6_WadingWaterData_Ptr_vftable;
        ((long long (*)(void* map /* src: GUESS (medium) */))NiTPointerMap_RemoveAll_2f8d0)(self);
        self->vtbl = NiTMapBase_6_WadingWaterData_Ptr_vftable;
        ((long long (*)(void* map /* src: GUESS (medium) */))NiTPointerMap_RemoveAll_2f8d0)(self);
        // bucket array pointer at +0x10 is freed last
        ((void (*)(const char* buckets /* src: GUESS (medium) */))crt_NiFree)(self->buckets);
    } catch (...) {
        throw;
    }
}

// sub_140fecdc0  name: NiTPointerMap::~NiTPointerMap  // src: GUESS (confidence: high) (swaps vtable twice, runs base teardown, then frees the buffer at +0x10)
// NiTPointerMap<NiNode*,unsigned int> dtor: vtable swaps, base teardown, free buffer at +0x10
void NiTPointerMap::Destruct_140fecdc0() {
    SKD_FN(140fecdc0);
    try {
        // Swap the vtable twice: first to the derived map table, then to the base table before teardown.
        *(void**)this = NiTPointerMap_NiNode_Ptr_int_vftable;
        ((long long (*)(void* map /* src: GUESS (medium) */))BSTHashMap_Clear_ed410)(this);
        *(void**)this = NiTMapBase_NiTPointerAllocator_int64_NiNode_Ptr_int_vftable;
        ((long long (*)(void* map /* src: GUESS (medium) */))BSTHashMap_Clear_ed410)(this);
        // Free the bucket buffer stored at +0x10.
        ((void (*)(const char* buffer /* src: GUESS (medium) */))crt_NiFree)(((Struct_140fecdc0_self*)this)->buckets);
    } catch (...) {
        throw;
    }
}
