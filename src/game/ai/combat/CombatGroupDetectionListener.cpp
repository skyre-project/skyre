// CombatGroupDetectionListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatGroupDetectionListener.h
#include "types/CombatGroupDetectionListener.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct DetectionState;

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
        Actor* ownerObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ownerHandle, &ownerObj);
        unsigned targetHandle = apKnowledge->target;  // src: GUESS (medium)
        Actor* targetObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &targetObj);
        Actor* target = targetObj;  // src: GUESS (medium)
        Actor* owner = ownerObj;  // src: GUESS (medium)
        if (ownerObj && targetObj && apKnowledge->detectionState)
            result = CombatGroup_UpdateDetection(this->combatGroup, ownerObj, targetObj, apKnowledge->detectionState);  // retail r9 = knowledge->+0x20
        if (target) {
            // release target ref; last ref frees the object
            if ((_InterlockedExchangeAdd((long*)&target->_refCount, -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)&static_cast<BSHandleRefObject&>(*target))->DeleteThis();
            owner = ownerObj;
        }
        // release owner ref; last ref frees the object
        if (owner && (_InterlockedExchangeAdd((long*)&owner->_refCount, -1) - 1 & 0x3FF) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*owner))->DeleteThis();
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
