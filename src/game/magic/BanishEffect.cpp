// BanishEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BanishEffect.h
#include "types/TargetValueModifierEffect.h"
#include "types/BanishEffect.h"
#include "types/Actor.h"
#include "skd_ints.h"
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e5770  name: BanishEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405e5770: reads this->+0x50, resolves via sub_1405d26e0, calls sub_1406d8d00((Actor*)v, 1); on failure tail-calls sub_1405e5660, else clears dword +0x78.
void BanishEffect::Start() {
    SKD_FN(1405e5770);
    Obj* target = (Obj*)this->target;  // src: GUESS (low)
    Actor* actor;  // src: GUESS (medium)
    if (target)
        actor = MagicTarget_GetTargetAsActor((MagicTarget*)target);
    else
        actor = 0;
    s64 status = actor->CheckSummonedActor(1);  // src: GUESS (medium)
    if (!status)
        return (void)(this->Start_1405e5660());
    // success path clears the dword at +0x78
    *(unsigned int*)&this->magnitude = 0;
    return;  // src: GUESS (low)
}

// sub_1405e5a30  name: BanishEffect::~BanishEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~BanishEffect())
// sub_1405e5a30: Destroys the object; the caller's flag says whether its memory is freed too.
BanishEffect* BanishEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e5a30);
    this->Destruct_1405bccd0();
    // bit 0 requests freeing the object with its known size (0x98)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}
