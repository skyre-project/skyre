// name: TESClass::~TESClass`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESTexture() override)
// sub_1403b2c0c: adjustor thunk (-0x40) to sub_1403b2c20
#include "types/TESClass.h"
#include "types/TESTexture.h"
struct TESClass;
extern "C" TESClass* TESClass_dtor_b2c20(TESClass* self, char freeFlag);  // 1403b2c20

extern "C" TESClass* sub_1403b2c0c(TESTexture* self, char deleteFlags /* src: GUESS (medium) */) {
    return TESClass_dtor_b2c20((TESClass*)((char*)self - 0x40), deleteFlags);
}
