// name: GSemaphoreWaitableIncrement::~GSemaphoreWaitableIncrement  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853, 1 matched callees agree; declared GSemaphoreWaitableIncrement::~GSemaphoreWaitableIncrement(void))
// Init object vtables, register sub_140d75f10 callback via sub_140d76530, then tail-call sub_140d74ab0.
#include "types/GWaitable.h"
#include "types/GVClass_141a2d440.h"
#include "global_names.h"
extern "C" char DAT_141a2d440[];
extern "C" char DAT_141a2d468[];
extern "C" char DAT_141a2d350[];
extern "C" void Scaleform_Waitable_RemoveWaitHandler(void*, void*, void*);  // 140d76530
extern "C" void sub_140d75f10(char* a);
extern "C" long long GWaitable_dtor(GWaitable*);  // 140d74ab0

extern "C" long long sub_140d74a60(GVClass_141a2d440* userData /* src: GUESS (medium) */) {
    ((void**)userData)[0] = GSemaphoreWaitableIncrement_vftable;
    userData->acquireInterface = GSemaphoreWaitableIncrement_vftable_GAcquireInterface;
    Scaleform_Waitable_RemoveWaitHandler(userData->unk20, (void*)sub_140d75f10, userData);
    userData->acquireInterface = GAcquireInterface_vftable;
    return GWaitable_dtor(userData);
}
