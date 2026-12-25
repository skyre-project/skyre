// name: TESObjectWEAP::~TESObjectWEAP`adjustor{272}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_14028e448: adjustor thunk (-0x110) to scalar deleting destructor sub_14028e500
#include "types/TESObjectWEAP.h"
#include "types/BGSPickupPutdownSounds.h"
struct TESObjectWEAP;

extern "C" TESObjectWEAP* TESObjectWEAP_dtor_8e500(TESObjectWEAP* p, char flags);  // 14028e500

extern "C" TESObjectWEAP* sub_14028e448(BGSPickupPutdownSounds* p, char flags) {
    return TESObjectWEAP_dtor_8e500((TESObjectWEAP*)((char*)p - 0x110), flags);
}
