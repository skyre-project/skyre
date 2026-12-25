// name: TESKey::~TESKey`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140270ef0: [thunk] adjust this by -0x40 and jump to sub_140270f50
#include "types/TESKey.h"
#include "types/TESModelTextureSwap.h"
struct TESKey;
extern "C" TESKey* TESKey_dtor_70f50(TESKey* self, char flag);  // 140270f50

extern "C" TESKey* sub_140270ef0(TESModelTextureSwap* self, char flag) {
    return TESKey_dtor_70f50((TESKey*)((char*)self - 0x40), flag);
}
