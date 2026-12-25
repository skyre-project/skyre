// name: TESObjectWEAP::~TESObjectWEAP`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// Adjustor thunk (-0xA0) forwarding to scalar deleting destructor sub_14028e500.
#include "types/TESObjectWEAP.h"
#include "types/TESValueForm.h"
struct TESObjectWEAP;
extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e4a8(TESValueForm* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0xA0), flags);
}
