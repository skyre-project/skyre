// name: TESObjectWEAP::~TESObjectWEAP`adjustor{248}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_14028e4f0: adjuster thunk (-0xf8) to sub_14028e500
#include "types/TESObjectWEAP.h"
#include "types/BGSMessageIcon.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e4f0(BGSMessageIcon* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0xf8), flags);
}
