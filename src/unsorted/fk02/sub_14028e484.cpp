// name: TESObjectWEAP::~TESObjectWEAP`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_14028e484: adjustor thunk (-0x40) to sub_14028e500
#include "types/TESObjectWEAP.h"
#include "types/TESModelTextureSwap.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e484(TESModelTextureSwap* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0x40), flags);
}
