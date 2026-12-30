// CombatPathRequestFlyingAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestFlyingAttack.h
#include "types/CombatPathRequestFlyingAttack.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include <stdint.h>
struct BGSLoadGameBuffer;
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void*, BGSLoadGameBuffer*);
extern "C" long long BGSLoadGameBuffer_LoadFormID(BGSLoadGameBuffer* a, void* b);
namespace {
struct Struct_1408db740_refObj;
}
namespace {
// Struct_1408db740_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408db740_unk00 {
    unsigned char _pad_0[0x118];
    Struct_1408db740_refObj* unk118;  // 118
};
static_assert(sizeof(Struct_1408db740_unk00) == 0x120, "Struct_1408db740_unk00 layout");
}
namespace {
// Struct_1408db740_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408db740_refObj_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db740_refObj_2) == 0x10, "Struct_1408db740_refObj_2 layout");
}
namespace {
// Struct_1408db740_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db740_refObj {
    unsigned char _pad_0[0x100];
    unsigned int actor;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x24];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
};
static_assert(sizeof(Struct_1408db740_refObj) == 0x130, "Struct_1408db740_refObj layout");
}
namespace {
// Struct_1408db740_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db740_src {
    unsigned char _pad_0[0x10];
    unsigned int actor;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408db740_src) == 0x18, "Struct_1408db740_src layout");
}
namespace {
// Struct_1408db740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db740_self {
    Struct_1408db740_unk00* unk00;      // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408db740_self) == 0x10, "Struct_1408db740_self layout");
}

// sub_1408db7e0  name: CombatPathRequestFlyingAttack::LoadGame  // src: FO4_PDB (CombatPathRequestFlyingAttack::LoadGame, exact hash of the masked bytes, unique on both sides)
// sub_1408db7e0: calls sub_1408ddb60() (CombatPathT::AssignGuardedRef), then tail-calls sub_14017a940(a2, a1 + 8) (LoadGame_ReadRefHandle).
long long CombatPathRequestFlyingAttack::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408db7e0);
    long long self /* src: GUESS (low) */ = (long long)this;
    CombatPathRequest_CombatPathingRequestAdapter_LoadGame((void*)self, apLoadGameBuffer);
    // tail call; passes the second object and self + 8 as the sub-object
    return BGSLoadGameBuffer_LoadFormID(apLoadGameBuffer, (void*)(self + 8));
}

// sub_1408db740  name: CombatPathRequestFlyingAttack::SetupRequest  // src: FO4_PDB (order: between 1408db240 and 1408db7e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 70, here 78)
// sub_1408db740: with a temporary reference on the object at (*a)+0x118: +0x100 = b->dword10, +0x128 = 0x46,
// +0x12C = a->dword8. Leaf, from the retail asm.
void CombatPathRequestFlyingAttack::SetupRequest(void* src__p) {
    SKD_FN(1408db740);
    Struct_1408db740_self* self /* src: GUESS (medium) */ = (Struct_1408db740_self*)this;
    Struct_1408db740_src* src /* src: GUESS (low) */ = (Struct_1408db740_src*)src__p;
    Struct_1408db740_refObj* refObj = (self->unk00)->unk118;  // src: GUESS (medium)
    if (refObj)
        _InterlockedIncrement((volatile long*)((Struct_1408db740_refObj_2*)refObj)->refCount);
    refObj->actor = src->actor;
    refObj->unk128 = 0x46;
    refObj->unk12C = self->unk08;
    // Drop the temporary reference; the last release calls the object's slot 0 (destructor).
    if (_InterlockedExchangeAdd((volatile long*)((Struct_1408db740_refObj_2*)refObj)->refCount, -1) == 1)
        ((PolymorphicObject*)((char*)refObj))->DeletingDtor(1);
}
