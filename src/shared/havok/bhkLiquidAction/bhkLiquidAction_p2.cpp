// bhkLiquidAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkLiquidAction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkLiquidAction.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/NiCollisionObject.h"
#include "types/bhkLiquidAction.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410bebc0_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bebc0_block {
    unsigned char _pad_0[0x8];
    long long rigidBody;                    // 08  src: GUESS (medium)
    unsigned int initialStickForce;                 // 10  src: GUESS (medium)
    unsigned int stickStrength;                 // 14  src: GUESS (medium)
    unsigned int neighborDistance;                 // 18  src: GUESS (low)
    unsigned int neighborStrength;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bebc0_block) == 0x20, "Struct_1410bebc0_block layout");
}

// Opaque_1410bebc0_memBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410bebc0_memBlock;
struct RefObj;
struct QW;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" NiCollisionObject* bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void* bhkLiquidAction_SetTargetObject(bhkLiquidAction* self, void* key);  // 1410bddf0
extern "C" void* hkLiquidAction_ctor(void* self, void* aw2, void* aw3);  // 1410ede80
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct TlsObj50 {
    char pad[0x50];
    static void* operator new(size_t sz) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mgr = *(void**)((char*)tls + 0x58);
        void* mem = ((void* (*)(void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)mgr)->blockAlloc)(mgr, sz);
        *(uint16_t*)((char*)mem + 0x8) = sz;
        return mem;
    }
    static void operator delete(void*, size_t) noexcept {}
};
}

// sub_1410bebc0  name: bhkLiquidAction::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410bebc0: apply 0x20-byte block to object, construct 0x50-byte node and dispatch vfunc +0x188
uint64_t bhkLiquidAction::ApplyBlock(char* block /* src: GUESS (medium) */) {
    SKD_FN(1410bebc0);
    TagScope tag(0x31);  // src: GUESS (low) RAII guard that restores core1_tlsAllocTag on return
    this->initialStickForce = ((Struct_1410bebc0_block*)block)->initialStickForce;
    this->stickStrength = ((Struct_1410bebc0_block*)block)->stickStrength;
    this->neighborDistance = ((Struct_1410bebc0_block*)block)->neighborDistance;
    this->neighborStrength = ((Struct_1410bebc0_block*)block)->neighborStrength;

    Opaque_1410bebc0_memBlock* memBlock = (Opaque_1410bebc0_memBlock*)TlsObj50::operator new(0x50);  // src: GUESS (medium) 0x50-byte node storage
    RefObj* refObj = (RefObj*)hkLiquidAction_ctor(memBlock, (void*)((Struct_1410bebc0_block*)block)->rigidBody, 0);  // src: GUESS (medium)
    this->SetReferencedObject((hkReferencedObject*)refObj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)refObj);

    NiCollisionObject* collisionObj = bhkNiCollisionObject_Getbhk((char*)((Struct_1410bebc0_block*)block)->rigidBody);  // src: GUESS (medium)
    if (collisionObj) {
        NiAVObject* sceneRaw = collisionObj->sceneObject;  // src: GUESS (low)
        if (sceneRaw) {
            NiNode* sceneField30 = sceneRaw->parent;  // src: GUESS (low)
            if (sceneField30)
                bhkLiquidAction_SetTargetObject(this, sceneField30);
        }
    }
    return ((uint64_t (*)(char*, char*))(*(const bhkLiquidAction_vtbl**)(this))->PostInit)((char*)this, block);
}
