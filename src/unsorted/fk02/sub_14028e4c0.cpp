// name: TESObjectWEAP::~TESObjectWEAP`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~TESAttackDamageForm() override)
// Adjustor thunk (-0xC0) forwarding to scalar deleting destructor sub_14028e500.
#include "types/TESObjectWEAP.h"
#include "types/TESAttackDamageForm.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e4c0(TESAttackDamageForm* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0xC0), flags);
}
