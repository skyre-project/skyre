// name: TESKey::~TESKey`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_140270f08: adjustor{0x88} thunk to scalar deleting destructor sub_140270f50
#include "types/TESKey.h"
#include "types/TESValueForm.h"
struct TESKey;

extern "C" TESKey* TESKey_dtor_70f50(TESKey* self, char flag);  // 140270f50

extern "C" TESKey* sub_140270f08(TESValueForm* self, char flag) {
    return TESKey_dtor_70f50((TESKey*)((char*)self - 0x88), flag);
}
