// name: `anonymous namespace'::PrepareActorForSyncAnim  // src: LE_MAP (?PrepareActorForSyncAnim@?A0xc27019e0@@YAXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.0)
// sub_140551e40 -- mark this (+0x204 |= 0x800000) and its owner (+0x218 |= 0x20000); when the owner is not busy (this+0xc8 & 0x3c000),
// fetch the owner's sub-record, derive a flag word (bit 15 forced when low7 == 0x1e) and either post it via the manager or store it directly.
#include "types/Actor.h"
#include "types/HavokCollidableRecord.h"
#include "types/hkpWorldObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkCharacterController.h"
#include "global_names.h"  // global names
struct Actor;
struct HavokCollidableRecord;

namespace {
// Struct_140551e40_referenced: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551e40_referenced {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140551e40_referenced) == 0x28, "Struct_140551e40_referenced layout");
}

namespace {
// Struct_140551e40_subRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551e40_subRecord {
    unsigned char _pad_0[0x2C];
    unsigned int flagWord;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140551e40_subRecord) == 0x30, "Struct_140551e40_subRecord layout");
}
extern "C" bhkCharacterController* Actor_GetCharController(Actor*);  // 140675310
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0: TaskQueueInterface::ShouldUseTaskQueue
extern "C" void TaskQueueInterface_QueueHavokCollisionFilterChange(void*, void*, unsigned int);  // 140668580
extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(bhkWorldObject*);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(bhkWorldObject*);  // 141047ba0
extern "C" void* DAT_143242650;
extern "C" void sub_140551e40(Actor* self) {
    self->boolFlags |= 0x800000;
    bhkCharacterController* charController = Actor_GetCharController(self);  // src: GUESS (medium)
    if (charController != 0) {
        charController->flags |= 0x20000;
        if ((self->actorState1.lifeState & 0x3c000) == 0) {
            // vtbl slot 0x10 = GetBodyImpl
            hkpWorldObject* body = charController->GetBodyImpl();  // src: GUESS (medium)
            if (body != 0) {
                // userData holds the owning bhkRefObject pointer
                bhkRefObject* refObj = (bhkRefObject*)body->userData;  // src: GUESS (medium)
                if (refObj != 0) {
                    Struct_140551e40_referenced* referenced = (Struct_140551e40_referenced*)refObj->referencedObject;  // src: GUESS (medium)
                    unsigned flagWord = 0;  // src: GUESS (medium)
                    Struct_140551e40_subRecord* subRecord = (Struct_140551e40_subRecord*)(referenced ? (char*)&referenced->collidable : 0);  // src: GUESS (low)
                    if (referenced != 0 && subRecord != 0) flagWord = subRecord->flagWord;
                    unsigned flagWord2 = flagWord | 0x8000;  // src: GUESS (medium)
                    if ((flagWord & 0x7f) != 0x1e) flagWord2 = flagWord;
                    if (TaskQueueInterface_ShouldUseTaskQueue() != 0) {
                        TaskQueueInterface_QueueHavokCollisionFilterChange(TaskQueueInterface_pInstance, refObj, flagWord2);
                        return;
                    }
                    HavokCollidableRecord* record = bhkWorldObject_GetCollidable((bhkWorldObject*)refObj);  // src: GUESS (low)
                    if (record != nullptr) record->collisionFilterInfo = flagWord2;
                    bhkWorldObject_UpdateCFilter((bhkWorldObject*)refObj);
                }
            }
        }
    }
}
