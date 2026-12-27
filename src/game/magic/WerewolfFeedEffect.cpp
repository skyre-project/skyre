// WerewolfFeedEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WerewolfFeedEffect.h
#include "types/MagicTarget.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include "types/WerewolfFeedEffect.h"
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e7d30  name: WerewolfFeedEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405e7d30: if this+0x50 is non-null and sub_1405d26e0 returns non-null, call sub_140686570(result, 1); then tail-call sub_1405bb3b0(this, 0).
void WerewolfFeedEffect::Start() {
    SKD_FN(1405e7d30);
    WerewolfFeedEffect* self /* src: GUESS (high) */ = this;
    MagicTarget* target = self->target;  // src: GUESS (medium)
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        if (actor)
            actor->SetHasBeenEaten(1);
    }
    ((ActiveEffect*)self)->Dispel(0);
}

// sub_1405e7d70  name: WerewolfFeedEffect::~WerewolfFeedEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~WerewolfFeedEffect())
// sub_1405e7d70: scalar deleting destructor for a 0x90-byte object (dtor, then optional free when flags&1).
WerewolfFeedEffect* WerewolfFeedEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e7d70);
    this->Destruct_1405bccd0();
    // flags bit 0 set: free the 0x90-byte allocation after the dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}
