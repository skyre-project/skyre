// name: TESObjectWEAP::~TESObjectWEAP`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk subtracting 0xB0 from this and tail-calling sub_14028e500.
#include "types/TESObjectWEAP.h"
#include "types/TESWeightForm.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e4b4(TESWeightForm* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0xB0), flags);
}
