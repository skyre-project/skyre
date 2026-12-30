// name: GASSharedObjectLoader::Begin  // src: SCALEFORM_SDK (similar code, object vote 0.960, 1 matched callees agree; declared void GASSharedObjectLoader::Begin(void))
// sub_140dcd410: calls sub_140dce290(this+0x20, 0) then tail-calls sub_140dcdcc0(this+0x20, this+0x18).
#include "types/GASSharedObjectLoader.h"

extern "C" void GArrayData_Resize_ce290(void* self, unsigned long long n);  // 140dce290
extern "C" long long GArrayData_PushBack(void* a, void* b);  // 140dcdcc0

extern "C" long long sub_140dcd410(GASSharedObjectLoader* loaderObject /* src: GUESS (high) */) {
    GArrayData_Resize_ce290(&loaderObject->objectStack, 0);
    return GArrayData_PushBack(&loaderObject->objectStack, &loaderObject->unk18);
}
