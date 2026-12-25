// name: GSemaphoreWaitableIncrement::~GSemaphoreWaitableIncrement  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853, 1 matched callees agree; declared GSemaphoreWaitableIncrement::~GSemaphoreWaitableIncrement(void))
// Init object vtables, register sub_140d75f10 callback via sub_140d76530, then tail-call sub_140d74ab0.
#include "types/GWaitable.h"
#include "types/GVClass_141a2d440.h"
extern "C" char DAT_141a2d440[];
extern "C" char DAT_141a2d468[];
extern "C" char DAT_141a2d350[];
extern "C" void Scaleform_Waitable_RemoveWaitHandler(void*, void*, void*);  // 140d76530
extern "C" void sub_140d75f10(char* a);
extern "C" long long GWaitable_dtor(GWaitable*);  // 140d74ab0

extern "C" long long sub_140d74a60(GVClass_141a2d440* a1) {
    ((void**)a1)[0] = DAT_141a2d440;
    a1->unk18 = DAT_141a2d468;
    Scaleform_Waitable_RemoveWaitHandler(a1->unk20, (void*)sub_140d75f10, a1);
    a1->unk18 = DAT_141a2d350;
    return GWaitable_dtor(a1);
}
