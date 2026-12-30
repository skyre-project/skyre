// CombatPathRequestOrbit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestOrbit.h
#include "types/CombatPathRequestOrbit.h"
#include "types/CombatController.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatPathT.h"
#include "polymorphic_object.h"
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* self, BGSSaveGameBuffer*);  // 1408ddef0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
struct BGSLoadGameBuffer;
namespace {
}
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void*, BGSLoadGameBuffer*);  // 1408ddb60
namespace {
struct Struct_1408daf80_held;
}
namespace {
// Struct_1408daf80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408daf80_unk00 {
    unsigned char _pad_0[0x118];
    Struct_1408daf80_held* unk118;  // 118
};
static_assert(sizeof(Struct_1408daf80_unk00) == 0x120, "Struct_1408daf80_unk00 layout");
}
namespace {
// Struct_1408daf80_held_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408daf80_held_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408daf80_held_2) == 0x10, "Struct_1408daf80_held_2 layout");
}
namespace {
// Struct_1408daf80_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408daf80_held {
    unsigned char _pad_0[0x100];
    unsigned int actor;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x24];
    unsigned int orbitRadius;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408daf80_held) == 0x12C, "Struct_1408daf80_held layout");
}
namespace {
// Struct_1408daf80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408daf80_self {
    Struct_1408daf80_unk00* unk00;      // 00
    unsigned int orbitRadius;                 // 08  src: GUESS (low) (field of CombatPathRequestOrbit)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408daf80_self) == 0x10, "Struct_1408daf80_self layout");
}

// sub_1408dafd0  name: CombatPathRequestOrbit::SaveGame  // src: LE_MAP (?SaveGame@CombatPathRequestOrbit@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.2)
void* CombatPathRequestOrbit::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408dafd0);
    CombatController* self = (CombatController*)this;
    CombatPathRequest_CombatPathingRequestAdapter_SaveGame(self, buf);
    // Copies 4 bytes from self+8 into buf (SaveDataEndian, name from known-names list).
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)buf, (const char*)self + 8, 4u, 4u, 0u);
}

// sub_140637e70 is also given the element size; its body does not read it
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* stream, void* dst, unsigned int size, unsigned int elementSize);  // 140637e70

// body: MUDCRAB (unmapped/support/Obj8db020.cpp)
// sub_1408db020  name: CombatPathRequestOrbit::LoadGame  // src: LE_MAP (?LoadGame@CombatPathRequestOrbit@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408db020: calls sub_1408ddb60(), then tail-calls sub_140637e70(a2, a1+8, 4).
void CombatPathRequestOrbit::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408db020);
    CombatPathRequest_CombatPathingRequestAdapter_LoadGame(this, buffer);
    // Reads 4 bytes from the buffer into self+8.
    BGSLoadGameBuffer_LoadDataEndian(buffer, &this->orbitRadius, 4, 4);
}

// sub_1408daf80  name: CombatPathRequestOrbit::SetupRequest  // src: FO4_PDB (order: between 1408da800 and 1408db060; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 60, here 68)
// sub_1408daf80: with a temporary reference on the object at (*a)+0x118: obj+0x128 = a->dword8, obj+0x100 = b->dword10.
// Leaf, from the retail asm (retail only guards the reference increment with the null test, kept).
void CombatPathRequestOrbit::SetupRequest(CombatPathT* other /* src: GUESS (medium) */) {
    SKD_FN(1408daf80);
    Struct_1408daf80_self* self /* src: GUESS (medium) */ = (Struct_1408daf80_self*)this;
    Struct_1408daf80_held* held = (self->unk00)->unk118;  // src: GUESS (medium)
    if (held)
        _InterlockedIncrement((volatile long*)((Struct_1408daf80_held_2*)held)->refCount);
    held->orbitRadius = self->orbitRadius;
    held->actor = other->actor;
    // Drop the temporary reference; the last release runs the object's slot-0 virtual (destructor).
    if (_InterlockedExchangeAdd((volatile long*)((Struct_1408daf80_held_2*)held)->refCount, -1) == 1)
        ((PolymorphicObject*)((char*)held))->DeletingDtor(1);
}
