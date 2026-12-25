// name: IPackageDataAIWorldLocationHandle::~IPackageDataAIWorldLocationHandle`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IPackageData())
// sub_1404507c8: [thunk]: subtract 8 from this and jump to sub_1404508b0
#include "types/IPackageDataAIWorldLocationHandle.h"
#include "types/IPackageData.h"
struct IPackageDataAIWorldLocationHandle;

extern "C" IPackageDataAIWorldLocationHandle* IPackageDataAIWorldLocationHandle_dtor(void* self, char flags);  // 1404508b0

extern "C" IPackageDataAIWorldLocationHandle* sub_1404507c8(IPackageData* self, char flags) {
    return IPackageDataAIWorldLocationHandle_dtor((char*)self - 8, flags);
}
