// BSPassByTargetTriggerModifierInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPassByTargetTriggerModifierInterface.h
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/BSPassByTargetTriggerModifierInterface.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407dbaa0_holder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dbaa0_holder {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_1407dbba0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dbba0_arContext {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_1407dbba0_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dbba0_target_2 {
    unsigned char _pad_0[0xC0];
    unsigned char movementState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbba0_target_2) == 0xC8, "Struct_1407dbba0_target_2 layout");
}

namespace {
// Struct_1407dbaa0_mounterRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dbaa0_mounterRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbaa0_mounterRef) == 0x30, "Struct_1407dbaa0_mounterRef layout");
}

namespace {
// Struct_1407dbba0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dbba0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbba0_target) == 0x1B, "Struct_1407dbba0_target layout");
}

namespace {
struct Struct_1407dbaa0_nodeB;
struct Struct_1407dbaa0_nodeB;
}

// Opaque_1407dbaa0_mountedBy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407dbaa0_mountedBy;

namespace {
// Struct_1407dbaa0_nodeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbaa0_nodeA {
    unsigned char _pad_0[0x30];
    Struct_1407dbaa0_nodeB* nodeB;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dbaa0_nodeA) == 0x38, "Struct_1407dbaa0_nodeA layout");
}

namespace {
// Struct_1407dbaa0_nodeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbaa0_nodeB {
    unsigned char _pad_0[0x210];
    void* actor;  // 210  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dbaa0_nodeB) == 0x218, "Struct_1407dbaa0_nodeB layout");
}

namespace {
// Struct_1407dbba0_ownerRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbba0_ownerRoot {
    unsigned char _pad_0[0x30];
    Struct_1407dbaa0_nodeB* ownerBase;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dbba0_ownerRoot) == 0x38, "Struct_1407dbba0_ownerRoot layout");
}
extern "C" void** BSIPassByTargetTriggerModifierSingleton_ctor(void** a);  // 140bb1be0
extern "C" void* DAT_143252688;
extern "C" char DAT_14193bb78[];
extern "C" void* DAT_143230778;
extern "C" long long DAT_1431a5478;
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(long long self, float* focusPos, unsigned long long param_3, unsigned long long param_4);  // 1408f89b0
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" void IMovementState_GetDirectionVector(void*, void*, int);  // 1411d5f80
extern "C" void BSIPassByTargetTriggerModifierSingleton_dtor(void** a);  // 140bb1c00
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_1407dba40  name: BSPassByTargetTriggerModifierInterface::BSPassByTargetTriggerModifierInterface  // src: FO4_PDB (??0BSPassByTargetTriggerModifierInterface@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 6.0)
BSPassByTargetTriggerModifierInterface* BSPassByTargetTriggerModifierInterface::Construct() {
    SKD_FN(1407dba40);
    BSIPassByTargetTriggerModifierSingleton_ctor((void**)this);  // src: GUESS (low)
    void** adjusted = (void**)this + 1;  // src: GUESS (medium) (base-adjusted pointer, +8 bytes)
    // Guard: a this-value of -8 maps to a published pointer of 0 (sentinel case).
    if (((void**)this) != (void**)0xFFFFFFFFFFFFFFF8ULL)
        adjusted = (void**)this;
    BSPassByTargetTriggerModifierInt_pInstance = adjusted;
    *((void**)this) = BSPassByTargetTriggerModifierInterface_vftable;
    return this;  // src: GUESS (low)
}

// sub_1407dbaa0  name: BSPassByTargetTriggerModifierInterface::GetEnabledImpl  // src: FO4_PDB (BSPassByTargetTriggerModifierInterface::GetEnabledImpl, vtable sim 0.79)
unsigned int BSPassByTargetTriggerModifierInterface::GetEnabledImpl(void** holder /* src: GUESS (low) */) {
    SKD_FN(1407dbaa0);
    bool isDifferent = true;  // src: GUESS (medium) cleared only when the mounter is not the global
    Struct_1407dbaa0_nodeA* nodeA = (Struct_1407dbaa0_nodeA*)((Struct_1407dbaa0_holder*)(*holder))->behaviorGraph;  // src: GUESS (low)
    if (nodeA) {
        Struct_1407dbaa0_nodeB* nodeB = nodeA->nodeB;  // src: GUESS (low)
        if (nodeB) {
            Actor* actor = (Actor*)nodeB->actor;  // src: GUESS (medium) type 0x3E is Actor
            Opaque_1407dbaa0_mountedBy* mounterRef = 0;  // src: GUESS (medium)
            if (!actor || (char)actor->formType != 0x3E)
                actor = 0;
            Opaque_1407dbaa0_mountedBy* mountedBy = 0;  // src: GUESS (medium)
            if (actor) {
                char found = actor->GetMountedBy(&mountedBy);  // src: GUESS (medium) GetMountedBy result flag
                mounterRef = mountedBy;
                if (found != 0)
                    isDifferent = (mountedBy != g_pPlayer);
            }
            if (mounterRef) {
                char* refCtl = (char*)((Struct_1407dbaa0_mounterRef*)mounterRef)->handleRefObject;  // src: GUESS (low) refcount control block
                long oldCount = _InterlockedExchangeAdd((volatile long*)((Struct_1407dbaa0_mounterRef*)mounterRef)->refCount, -1);  // src: GUESS (high)
                if ((((unsigned)(oldCount - 1)) & 0x3FF) == 0)
                    ((NiRefObject*)refCtl)->DeleteThis();
            }
        }
    }
    return (unsigned int)(bool)(isDifferent);
}

// sub_1407dbb40  name: BSPassByTargetTriggerModifierInterface::GetInfoImpl  // src: FO4_PDB (BSPassByTargetTriggerModifierInterface::GetInfoImpl, grow rv6 G2)
// Query 3D vector from global manager into 4-float output
// body: MUDCRAB (unmapped/support/Obj7dbb40.cpp)
float BSPassByTargetTriggerModifierInterface::GetInfoImpl(float* out_vec /* src: GUESS (medium) */) {
    SKD_FN(1407dbb40);
    Vec3 tmp;  // src: GUESS (medium)
    *(uint64_t*)&tmp.x = 0;
    *(uint32_t*)&tmp.z = 0;
    ((void (*)(long long, float*))PlayerCamera_GetCameraPosition_f89b0)(PlayerCamera_pInstance, &tmp.x);
    out_vec[0] = tmp.x;
    out_vec[2] = tmp.z;
    out_vec[1] = tmp.y;
    // zero the 4th float of the output
    *(uint32_t*)&out_vec[3] = 0;
    return tmp.z;
}

// sub_1407dbba0  name: BSPassByTargetTriggerModifierInterface::GetMovementDirectionImpl  // src: FO4_PDB (BSPassByTargetTriggerModifierInterface::GetMovementDirectionImpl, vtable sim 0.75)
// sub_1407dbba0: walks a2->+0x58->+0x30->+0x210, if type byte==0x3E queries sub_1411d5f80 and writes vec4 (x,y,z,0) to a3
void BSPassByTargetTriggerModifierInterface::GetMovementDirectionImpl(void** arContext /* name src: FO4_PDB */, float* arMovementDirection /* name src: FO4_PDB */) {
    SKD_FN(1407dbba0);
    // ONE 0xc point {x, y, z} (retail rsp0-0x18): sub_1411d5f80 writes all three; zWord is its z (+8)
    union {
        unsigned long long q;
        float f[3];
    } pointOut;
    unsigned& zWord = *(unsigned*)&pointOut.f[2];  // src: GUESS (low)
    Struct_1407dbba0_ownerRoot* ownerRoot = (Struct_1407dbba0_ownerRoot*)((Struct_1407dbba0_arContext*)(*arContext))->behaviorGraph;  // src: GUESS (low)
    if (ownerRoot) {
        Struct_1407dbaa0_nodeB* ownerBase = ownerRoot->ownerBase;  // src: GUESS (low)
        if (ownerBase) {
            Struct_1407dbba0_target* target = (Struct_1407dbba0_target*)ownerBase->actor;  // src: GUESS (low)
            if (target) {
                if (target->formType == 0x3E) {
                    pointOut.q = 0;
                    zWord = 0;
                    // sub_1411d5f80 is Actor::PrepareSweepTest; it fills the 0xc point at pointOut
                    IMovementState_GetDirectionVector(((Struct_1407dbba0_target_2*)target)->movementState, &pointOut, 0);  // src: GUESS (low)
                    float x = pointOut.f[0];  // src: GUESS (medium)
                    float y = pointOut.f[1];  // src: GUESS (medium)
                    float z = *(float*)&zWord;  // src: GUESS (medium)
                    arMovementDirection[0] = x;
                    arMovementDirection[2] = z;
                    arMovementDirection[1] = y;
                    arMovementDirection[3] = 0.0f;
                }
            }
        }
    }
}

// sub_1407dbc30  name: BSPassByTargetTriggerModifierInterface::`scalar deleting destructor'  // src: FO4_PDB (BSPassByTargetTriggerModifierInterface::`scalar deleting destructor', vtable sim 0.73)
// sub_1407dbc30: scalar-deleting dtor thunk: set vtable, clear global, base dtor, optional free(this,0x10)
BSPassByTargetTriggerModifierInterface* BSPassByTargetTriggerModifierInterface::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(1407dbc30);
    // first store installs this class's vtable pointer
    *((void**)this) = BSPassByTargetTriggerModifierInterface_vftable;
    BSPassByTargetTriggerModifierInt_pInstance = nullptr;
    BSIPassByTargetTriggerModifierSingleton_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of the flags requests freeing the object itself
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void**)this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
