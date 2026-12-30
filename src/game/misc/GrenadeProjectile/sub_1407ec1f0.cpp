// name: GrenadeProjectile::ReportCollision  // src: LE_MAP (order: between 1407ebb80 and 1407ec3a0, callees or strings agree)
// sub_1407ec1f0: vcall-driven ref-counted node update with float min on a1+0x1a8
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/hkpLinkedCollidable.h"
#include "types/TESObjectREFR.h"
#include "types/hkpWorldObject.h"
#include "types/bhkCharacterController.h"
#include "types/NiAVObject.h"
#include <intrin.h>
struct NiAVObject;

namespace {
// Struct_1407ec1f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ec1f0_self {
    unsigned char _pad_0[0x128];
    unsigned int actorHandle;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x7C];
    float unk1A8;  // 1A8
};
static_assert(sizeof(Struct_1407ec1f0_self) == 0x1AC, "Struct_1407ec1f0_self layout");
}

namespace {
// Struct_1407ec1f0_collisionObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ec1f0_collisionObject {
    unsigned char _pad_0[0xA4];
    float unkA4;  // A4
};
static_assert(sizeof(Struct_1407ec1f0_collisionObject) == 0xA8, "Struct_1407ec1f0_collisionObject layout");
}

// Opaque_1407ec1f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ec1f0_arg3;

// Opaque_1407ec1f0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ec1f0_arg4;

// Opaque_1407ec1f0_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ec1f0_candidate;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" float sub_1404202f0();
extern "C" NiAVObject* bhkWorldObject_GetAVObject(void* p, int flag);  // 141048140

namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p) {
            if ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1 & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" void sub_1407ec1f0(NiAVObject* self /* src: GUESS (medium) */,
                              bhkCharacterController* owner /* src: GUESS (low) */,
                              Opaque_1407ec1f0_arg3* arg3 /* src: GUESS (low) */,
                              Opaque_1407ec1f0_arg4* arg4 /* src: GUESS (low) */) {
    if (!owner)
        return;
    hkpWorldObject* resolved = owner->GetBodyImpl();  // src: GUESS (low)
    NiAVObject* node = bhkWorldObject_GetAVObject(resolved, 0);  // src: GUESS (medium)
    if (!node)
        return;
    unsigned handleId = ((Struct_1407ec1f0_self*)self)->actorHandle;  // src: GUESS (medium)
    RefGuard guard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &guard.p);  // src: GUESS (low)
    if (guard.p) {
        Opaque_1407ec1f0_candidate* candidate = 0;  // src: GUESS (medium)
        if (guard.p[0x1a] == 0x3e)
            candidate = (Opaque_1407ec1f0_candidate*)guard.p;
        if (candidate) {
            // Clamp the stored limit to the current value when the collision body reports zero
            if (((Struct_1407ec1f0_collisionObject*)self->collisionObject)->unkA4 == 0.0f) {
                float limit = sub_1404202f0();  // src: GUESS (medium)
                if (((Struct_1407ec1f0_self*)self)->unk1A8 > limit)
                    ((Struct_1407ec1f0_self*)self)->unk1A8 = limit;
            }
        }
    }
    resolved = owner->GetBodyImpl();
    node = bhkWorldObject_GetAVObject(resolved, 0);
    TESObjectREFR* refNode = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(node);  // src: GUESS (medium)
    if (refNode)
        _InterlockedIncrement((volatile long*)&refNode->_refCount);
    resolved = owner->GetBodyImpl();
    hkpLinkedCollidable* userArg = 0;  // src: GUESS (low)
    if (resolved)
        userArg = &resolved->collidable;
    (*(void (**)(void*, void*, void*, void*, void*, unsigned, bool))(*(char**)self + 0x5e8))(
        self, refNode, arg3, arg4, userArg, 0xFFFFFFFFu, false);
    if (refNode) {
        if ((_InterlockedDecrement((volatile long*)&refNode->_refCount) & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*refNode).DeleteThis();
    }
}
