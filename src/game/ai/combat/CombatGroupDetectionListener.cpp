// CombatGroupDetectionListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatGroupDetectionListener.h
#include "types/CombatGroupDetectionListener.h"
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct DetectionState;

namespace {
// Struct_140817fa0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140817fa0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140817fa0_unk20) == 0x10, "Struct_140817fa0_unk20 layout");
}

namespace {
// Struct_140817fa0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140817fa0_owner {
    unsigned char _pad_0[0x20];
    Struct_140817fa0_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140817fa0_owner) == 0x30, "Struct_140817fa0_owner layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" int CombatGroup_UpdateDetection(void* a, void* b, Actor* c, const DetectionState* d);  // 140819ef0
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140817fa0  name: CombatGroupDetectionListener::DetectionUpdated  // src: LE_MAP (?DetectionUpdated@CombatGroupDetectionListener@@UAE?AW4DETECTION_PRIORITY@@PAVActorKnowledge@@@Z, matched by vtable slot 0x2 of CombatGroupDetectionListener)
// sub_140817fa0: resolve two handles from a2, call sub_140819ef0 when all valid, release both refs, return its result.
unsigned CombatGroupDetectionListener::DetectionUpdated(ActorKnowledge* apKnowledge /* name src: FO4_PDB */) {
    SKD_FN(140817fa0);
    unsigned result = 0;  // src: GUESS (high)
    if (this->combatGroup) {
        unsigned ownerHandle = apKnowledge->owner;  // src: GUESS (medium)
        Struct_140817fa0_owner* ownerObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ownerHandle, &ownerObj);
        unsigned targetHandle = apKnowledge->target;  // src: GUESS (medium)
        Struct_140817fa0_owner* targetObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &targetObj);
        Struct_140817fa0_owner* target = targetObj;  // src: GUESS (medium)
        Struct_140817fa0_owner* owner = ownerObj;  // src: GUESS (medium)
        if (ownerObj && targetObj && apKnowledge->detectionState)
            result = CombatGroup_UpdateDetection(this->combatGroup, ownerObj, (Actor*)targetObj, apKnowledge->detectionState);  // retail r9 = knowledge->+0x20
        if (target) {
            // release target ref; last ref frees the object
            if ((_InterlockedExchangeAdd((long*)&target->refCount, -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)&target->handleRefObject)->DeleteThis();
            owner = ownerObj;
        }
        // release owner ref; last ref frees the object
        if (owner && (_InterlockedExchangeAdd((long*)&owner->refCount, -1) - 1 & 0x3FF) == 0)
            ((NiRefObject*)&owner->handleRefObject)->DeleteThis();
    }
    return result;
}

// sub_140822b60  name: CombatGroupDetectionListener::~CombatGroupDetectionListener  // src: COMMONLIB (vtable slot 0x0: ~CombatGroupDetectionListener() override)
void* CombatGroupDetectionListener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140822b60);
    CombatGroupDetectionListener* self /* src: GUESS (high) */ = this;
    *(void**)self = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
