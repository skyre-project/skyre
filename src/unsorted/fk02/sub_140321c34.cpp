// name: BGSMaterialObject::~BGSMaterialObject`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSMaterialObject())
// sub_140321c34: adjustor thunk (-0x48) to sub_140321c40
#include "types/BGSMaterialObject.h"
#include "types/BSMaterialObject.h"
struct BGSMaterialObject;
extern "C" BGSMaterialObject* BGSMaterialObject_dtor_21c40(BGSMaterialObject* a1, unsigned int a2);  // 140321c40

extern "C" BGSMaterialObject* sub_140321c34(BSMaterialObject* a1, unsigned int a2) {
    return BGSMaterialObject_dtor_21c40((BGSMaterialObject*)((char*)a1 - 0x48), a2);
}
