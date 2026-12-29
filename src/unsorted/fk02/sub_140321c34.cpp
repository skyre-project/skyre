// name: BGSMaterialObject::~BGSMaterialObject`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSMaterialObject())
// sub_140321c34: adjustor thunk (-0x48) to sub_140321c40
#include "types/BGSMaterialObject.h"
#include "types/BSMaterialObject.h"
struct BGSMaterialObject;
extern "C" BGSMaterialObject* BGSMaterialObject_dtor_21c40(BGSMaterialObject* self, unsigned int flags);  // 140321c40

extern "C" BGSMaterialObject* sub_140321c34(BSMaterialObject* subobject /* src: GUESS (medium) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    return BGSMaterialObject_dtor_21c40((BGSMaterialObject*)((char*)subobject - 0x48), deleteFlags);
}
