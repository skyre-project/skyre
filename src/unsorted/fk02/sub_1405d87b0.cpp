// name: ModelReferenceEffect::~ModelReferenceEffect`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1405d87b0: adjustor thunk (-0x48) to sub_1405d87d0
#include "types/SimpleAnimationGraphManagerHolder.h"
namespace {
struct ModelReferenceEffect;
}

extern "C" ModelReferenceEffect* ModelReferenceEffect_dtor_d87d0(ModelReferenceEffect* self, unsigned int flags);  // 1405d87d0

extern "C" void* sub_1405d87b0(SimpleAnimationGraphManagerHolder* self, unsigned int flags) {
    return ModelReferenceEffect_dtor_d87d0((ModelReferenceEffect*)((char*)self - 0x48), flags);
}
