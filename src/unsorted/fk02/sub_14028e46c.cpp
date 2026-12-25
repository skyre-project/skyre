// name: TESObjectWEAP::~TESObjectWEAP`adjustor{344}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_14028e46c: adjustor thunk (-0x158) to scalar deleting destructor sub_14028e500
#include "types/TESObjectWEAP.h"
#include "types/TESDescription.h"
struct TESObjectWEAP;

extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e46c(TESDescription* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0x158), flags);
}
