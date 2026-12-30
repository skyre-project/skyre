// name: GASIntervalTimer::GASIntervalTimer  // src: SCALEFORM_SDK (similar code, object vote 0.971, 1 matched callees agree; declared GASIntervalTimer::GASIntervalTimer(GFxASCharacter *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d76e10: init object at a1 from (a2, *a3); bumps refcount of *a3; returns a1
#include "types/GASIntervalTimer.h"

namespace {
// Struct_140d76e10_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d76e10_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d76e10_v6) == 0x14, "Struct_140d76e10_v6 layout");
}
extern "C" long long GRefCountWeakSupportImpl_CreateWeakProxy(long long);  // 140cf31f0

extern "C" GASIntervalTimer* sub_140d76e10(GASIntervalTimer* self, long long charObj /* src: GUESS (medium) */, long long* methodSlot /* src: GUESS (medium) */) {
    self->Function_Flags = 0;
    self->Function_Function = 0;
    self->Function_LocalFrame = 0;
    self->Object = 0;
    long long weakProxy;
    if (charObj)
        weakProxy = GRefCountWeakSupportImpl_CreateWeakProxy(charObj);
    else
        weakProxy = 0;
    self->Character = weakProxy;
    Struct_140d76e10_v6* methodName = (Struct_140d76e10_v6*)*methodSlot;
    self->MethodName = (long long)methodName;
    ++methodName->refCount;
    self->Params = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->Interval = 0;
    self->InvokeTime = 0;
    self->Id = 0;
    self->LevelHandle = 0;
    (self->Active) = 1;
    return self;
}
