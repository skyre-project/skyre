// name: TESKey::~TESKey`adjustor{208}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_140270f38: adjustor thunk (-0xD0) forwarding to deleting destructor sub_140270f50
#include "types/TESKey.h"
#include "types/BGSPickupPutdownSounds.h"
struct TESKey;

extern "C" TESKey* TESKey_dtor_70f50(TESKey* self, char flag);  // 140270f50

extern "C" TESKey* sub_140270f38(BGSPickupPutdownSounds* self, char flag) {
    return TESKey_dtor_70f50((TESKey*)((char*)self - 0xD0), flag);
}
