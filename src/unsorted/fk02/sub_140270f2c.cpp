// name: TESKey::~TESKey`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_140270f2c: adjustor thunk (-0xb8) to scalar deleting destructor sub_140270f50
#include "types/TESKey.h"
#include "types/BGSMessageIcon.h"
struct TESKey;
extern "C" TESKey* TESKey_dtor_70f50(TESKey* self, char flag);  // 140270f50

extern "C" TESKey* sub_140270f2c(BGSMessageIcon* self, char flag) {
    return TESKey_dtor_70f50((TESKey*)((char*)self - 0xB8), flag);
}
