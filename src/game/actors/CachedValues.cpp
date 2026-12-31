// CachedValues: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CachedValues.h
#include "types/_nested.h"
#include <stdint.h>
#include <new>
#include "types/CachedValues.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned int sub_1404431d0(unsigned int i);
extern "C" unsigned int sub_140443260(unsigned int i);
extern "C" bool BSTArray_CachedValueData_BSTArrayHeapAllocator_SetSize(void* a, unsigned int b);  // 1407390c0
extern "C" void BSTArray_dtor_39020(void* a);  // 140739020
extern "C" unsigned int DAT_1431e7758;
extern "C" unsigned int DAT_1431e775c;
extern "C" unsigned char DAT_143244380;
extern "C" unsigned int DAT_143244390[];
extern "C" unsigned int DAT_143244620[];
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { ((char* (*)(char* a))BSTArrayHeapAllocator_ctor)((char*)this); }
    __forceinline ~SubA() { BSTArrayHeapAllocator_dtor(this); }
};
struct SubB {
    char pad[0x8];
    __forceinline SubB() { ((char* (*)(char* a))BSTArrayBase_ctor)((char*)this); }
};
struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() : a(), b() {}
    __forceinline ~Pair() { BSTArray_dtor_39020(this); }
};
struct FullObj {
    unsigned int f[6];
    uint64_t z[3];
    Pair p1;
    Pair p2;
    __forceinline FullObj()
        : f{0xBF800000u, 0xBF800000u, 0xBF800000u, 0xBF800000u, 0xBF800000u, 0xBF800000u}, z{0, 0, 0}, p1(), p2() {}
};
static_assert(sizeof(Pair) == 0x18, "Pair layout");
static_assert(sizeof(FullObj) == 0x60, "FullObj layout");
}
// sub_140738870: init 0x58-byte object (-1.0f fields, zeroed ptrs), release optional subobjects at +0x30/+0x48
namespace {
// Struct_140738870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140738870_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
    unsigned char _pad_50[0x8];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140738870_self) == 0x60, "Struct_140738870_self layout");
}
struct BGSSaveGameBuffer;
namespace {
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" long long SaveMappedEntryArray(BGSSaveGameBuffer* buf, const char* src, const void* fn);  // 140738f60
extern "C" __int64 sub_140443200(int a1);
extern "C" void FindEntryIndexById();  // 140443290
namespace {
// Struct_140738a90_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140738a90_obj {
    unsigned char _pad_0[0xC];
    unsigned char cachedForwardLength[0x18];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CachedValues)
    unsigned char cachedFastWalkSpeed[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CachedValues)
};
static_assert(sizeof(Struct_140738a90_obj) == 0x28, "Struct_140738a90_obj layout");
}
extern "C" long long LoadCachedActorValues(BGSLoadGameBuffer* s, char* dst, unsigned int (*fn)(char*));  // 140738e80

// sub_140738640  name: CachedValues::CachedValues  // src: FO4_PDB (CachedValues::CachedValues, grow rv6 G1)
// sub_140738640: constructor -- six -1.0f floats, three zeroed qwords, then two sub-objects at +0x30 and +0x48
// (each: sub_140ce0cb0 on +0, sub_140ce0970 on +0x10; unwind destroys a built one with sub_140739020), each
// configured with sub_1407390c0(sub, global count); the first call also fills the two 0xA4-entry global tables
// (once, guarded by DAT_143244380).
// Retail order: the scalar fields are written BEFORE the sub-object constructors run, so they are members
// declared ahead of p1/p2 and initialised in the mem-initializer list (a ctor-body assignment runs after them).
void* CachedValues::Construct() {
    SKD_FN(140738640);
    void* storage /* src: GUESS (high) */ = this;
    __assume(storage != nullptr);
    FullObj* obj = new (storage) FullObj();  // src: GUESS (high) placement-new over caller buffer
    BSTArray_CachedValueData_BSTArrayHeapAllocator_SetSize(&obj->p1, ActorValue_iFullCacheIndexCounter);
    BSTArray_CachedValueData_BSTArrayHeapAllocator_SetSize(&obj->p2, ActorValue_iPermanentCacheIndexCounter);
    if (!g_CachedValues_ctor_flag) {
        unsigned int i = 0;  // src: GUESS (high) loop index over 0xA4 table entries
        do {
            g_ActorValueStorage_TryGetValue_data[i] = sub_1404431d0(i);
            g_ActorValueStorage_GetPermanentValue_data[i] = sub_140443260(i);
            ++i;
        } while (i < 0xA4);
        g_CachedValues_ctor_flag = 1;
    }
    return obj;
}

// sub_140738750  name: CachedValues::~CachedValues  // src: FO4_PDB (order: between 140738640 and 140738870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 141, here 172)
// sub_140738750 -- dtor of an object holding two BSTArrays (+0x30 and +0x48): each is first cleared if it owns storage, then
// destroyed (clear again if needed, release the allocator state at +0x10 via sub_140ce0ca0, free the header via
// sub_140ce0f30); the +0x48 array is torn down before the +0x30 one.
void CachedValues::Destruct() {
    SKD_FN(140738750);
    clib::BSTArray<void>* arr30 = (clib::BSTArray<void>*)&this->actorValueCache;  // src: GUESS (medium) BSTArray at +0x30
    if ((long long)arr30->data != 0) {
        GUARD(BSTArrayHeapAllocator_Deallocate(arr30));
        arr30->size = 0;
    }
    clib::BSTArray<void>* arr48 = (clib::BSTArray<void>*)&this->maxActorValueCache;  // src: GUESS (medium) BSTArray at +0x48
    if ((long long)arr48->data != 0) {
        GUARD(BSTArrayHeapAllocator_Deallocate(arr48));
        arr48->size = 0;
    }
    if ((long long)arr48->data != 0) {
        GUARD(BSTArrayHeapAllocator_Deallocate(arr48));
        arr48->size = 0;
    }
    // +0x48 array is destroyed first
    GUARD(BSTArrayBase_dtor_e0ca0(&arr48->size));
    GUARD(BSTArrayHeapAllocator_dtor(arr48));
    if ((long long)arr30->data != 0) {
        GUARD(BSTArrayHeapAllocator_Deallocate(arr30));
        arr30->size = 0;
    }
    GUARD(BSTArrayBase_dtor_e0ca0(&arr30->size));
    GUARD(BSTArrayHeapAllocator_dtor(arr30));
}

namespace {
// clears one cache array: the storage is freed only if it is owned, then the size is reset
inline void ClearCacheArray_140738870(clib::BSTArray<void>* arr) {
    if ((long long)arr->data != 0) {
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
}

// sub_140738870  name: CachedValues::Revert  // src: FO4_PDB (CachedValues::Revert, Diaphora partial match (Same rare KOKA hash, ratio 0.855), agrees with candidate rank 1)
// sub_140738870: init 0x58-byte object (-1.0f fields, zeroed ptrs), release optional subobjects at +0x30/+0x48
// body: MUDCRAB (unmapped/support/CachedValues_738870.cpp)
void CachedValues::Revert() {
    SKD_FN(140738870);
    booleanValues = 0;
    flags = 0;
    cachedRadius = -1.0f;
    cachedWidth = -1.0f;
    cachedLength = -1.0f;
    cachedForwardLength = -1.0f;
    cachedDPS = -1.0f;
    cachedEyeLevel = -1.0f;
    cachedWalkSpeed = 0.0f;
    cachedRunSpeed = 0.0f;
    cachedJogSpeed = 0.0f;
    cachedFastWalkSpeed = 0.0f;

    ClearCacheArray_140738870((clib::BSTArray<void>*)&actorValueCache);
    BSTArray_CachedValueData_BSTArrayHeapAllocator_SetSize(&actorValueCache, ActorValue_iFullCacheIndexCounter);

    ClearCacheArray_140738870((clib::BSTArray<void>*)&maxActorValueCache);
    BSTArray_CachedValueData_BSTArrayHeapAllocator_SetSize(&maxActorValueCache, ActorValue_iPermanentCacheIndexCounter);
}

// sub_140738910  name: CachedValues::SaveGame  // src: LE_MAP (?SaveGame@CachedValues@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long CachedValues::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140738910);
    CachedValues* obj /* src: GUESS (medium) */ = this;
    // Fields are written in this fixed order; the order is part of the save format.
    typedef void (*Ser5)(char*, const void*, unsigned, unsigned, int);
    Ser5 serializeDword = (Ser5)BGSSaveGameBuffer_SaveDataEndian;  // src: GUESS (medium)
    serializeDword((char*)buf, &obj->flags, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->booleanValues, 4u, 4u, 0);
    serializeDword((char*)buf, obj, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedWidth, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedLength, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedForwardLength, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedDPS, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedEyeLevel, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedWalkSpeed, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedRunSpeed, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedJogSpeed, 4u, 4u, 0);
    serializeDword((char*)buf, &obj->cachedFastWalkSpeed, 4u, 4u, 0);
    SaveMappedEntryArray(buf, (char*)&obj->actorValueCache, (const void*)sub_140443200);
    return SaveMappedEntryArray(buf, (char*)&obj->maxActorValueCache, (const void*)FindEntryIndexById);
}

// sub_140738a90  name: CachedValues::LoadGame  // src: FO4_PDB (order: between 140738870 and 1407390c0; bytes alike, no other candidate close, callees or strings agree; FO4 size 307, here 315)
// sub_140738a90: serialises 12 dword fields of a1 via sub_140637e70, then two sub_140738e80 calls (tail).
long long CachedValues::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140738a90);
    Struct_140399070* obj /* src: GUESS (low) */ = (Struct_140399070*)this;
    stream->LoadDataEndian(&obj->unk2C[0], 4u);
    stream->LoadDataEndian(&obj->unk28, 4u);
    stream->LoadDataEndian(obj, 4u);
    stream->LoadDataEndian(&obj->unk04, 4u);
    stream->LoadDataEndian(&obj->unk08, 4u);
    stream->LoadDataEndian(((Struct_140738a90_obj*)obj)->cachedForwardLength, 4u);
    stream->LoadDataEndian(&obj->unk10, 4u);
    stream->LoadDataEndian(&obj->unk14[0], 4u);
    stream->LoadDataEndian(&obj->unk18, 4u);
    stream->LoadDataEndian(&obj->unk1C[0], 4u);
    stream->LoadDataEndian(&obj->unk20, 4u);
    stream->LoadDataEndian(((Struct_140738a90_obj*)obj)->cachedFastWalkSpeed, 4u);
    LoadCachedActorValues(stream, (char*)&obj->unk30, (unsigned int (*)(char*))sub_1404431d0);
    return LoadCachedActorValues(stream, (char*)&obj->unk48[0], (unsigned int (*)(char*))sub_140443260);
}
