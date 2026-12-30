// name: Actor::DoWeaponKillForce  // src: LE_MAP (?DoWeaponKillForce@Actor@@IAEXABVHitData@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resolves two handles, calls sub_1406cecb0 with the a2 float block, then releases both refs.
// sub_1402676c0 = BSPointerHandle::get; sub_14017ed00 = BSPointerHandleManagerInterface::GetSmartPointer
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/Character.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_ref_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_3 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1406ceb40_objB_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ceb40_objB_2 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ceb40_objB_2) == 0x28, "Struct_1406ceb40_objB_2 layout");
}

namespace {
// Struct_1406ceb40_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ceb40_objB {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ceb40_objB) == 0x28, "Struct_1406ceb40_objB layout");
}

namespace {
// Struct_1406ceb40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ceb40_self {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    float rotX;                        // 0C  src: GUESS (medium)
    float rotY;                        // 10  src: GUESS (medium)
    float rotZ;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int handleA;                 // 1C  src: GUESS (low)
    unsigned int handleB;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x2C];
    float force;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1406ceb40_self) == 0x58, "Struct_1406ceb40_self layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float DAT_141b5be28;

namespace {
// Drops one reference; the release callback runs when the low 10 bits of the count reach zero.
__forceinline void release_ref(char* obj, char* sub) {
    if (((_InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_a0_3*)obj)->unk28[0], -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)sub)->DeleteThis();
}
}

extern "C" void sub_1406ceb40(Character* ctx /* src: GUESS (low) */, Struct_1406ceb40_self* self /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */) {
    unsigned handleA = self->handleA;  // src: GUESS (medium)
    Actor* resolvedA = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleA, &resolvedA);
    Actor* objA = resolvedA;  // src: GUESS (medium)
    if (objA) {
        unsigned handleB = self->handleB;  // src: GUESS (medium)
        char* resolvedB[2];  // src: GUESS (medium)
        resolvedB[0] = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleB, resolvedB);
        Struct_1406ceb40_objB* objB = (Struct_1406ceb40_objB*)resolvedB[0];  // src: GUESS (medium)
        // Second object's virtual at +0x478 decides the flag; forceFlag is the fallback.
        bool useFlag = (objB != 0 && ((TESObjectREFR*)objB)->AsProjectile() != nullptr) || forceFlag;  // src: GUESS (low)
        float posBlock[3];  // src: GUESS (low)
        float rotBlock[3];  // src: GUESS (low)
        posBlock[0] = self->posX;
        posBlock[1] = self->posY;
        posBlock[2] = self->posZ;
        rotBlock[0] = self->rotX;
        rotBlock[1] = self->rotY;
        rotBlock[2] = self->rotZ;
        objA->DoWeaponKillForce(ctx, self->force, kFloat_1_copy10, rotBlock, posBlock, useFlag, (Struct_1404048e0*)self);
        if (objB) {
            release_ref((char*)((Struct_1406ceb40_objB_2*)objB)->handleRefObject - 0x20, (char*)&objB->handleRefObject);
            objA = resolvedA;
        }
    }
    if (objA) {
        release_ref((char*)objA, (char*)&static_cast<BSHandleRefObject&>(*objA));
    }
}
