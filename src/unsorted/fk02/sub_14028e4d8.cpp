// name: TESObjectWEAP::~TESObjectWEAP`adjustor{224}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// sub_14028e4d8: [thunk]: scalar deleting destructor adjustor(-0xE0) -> sub_14028e500
#include "types/TESObjectWEAP.h"
#include "skd_derived.h"

extern "C" TESObjectWEAP* sub_14028e4d8(BGSEquipType* p, char flags) {
    return (TESObjectWEAP*)SKD_DERIVED(TESObjectWEAP, p)->DeletingDtor(flags);
}
