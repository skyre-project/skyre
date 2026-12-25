// name: TESObjectWEAP::~TESObjectWEAP`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_14028e490: adjuster thunk (-0x78) to sub_14028e500
#include "types/TESObjectWEAP.h"
#include "types/TESIcon.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e490(TESIcon* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0x78), flags);
}
