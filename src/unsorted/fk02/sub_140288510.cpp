// name: TESObjectTREE::~TESObjectTREE`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x58) to sub_140288530
#include "types/TESObjectTREE.h"
#include "types/TESFullName.h"
struct TESObjectTREE;
extern "C" TESObjectTREE* TESObjectTREE_dtor_88530(TESObjectTREE* self, char deleteFlags);  // 140288530

extern "C" TESObjectTREE* sub_140288510(TESFullName* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESObjectTREE_dtor_88530((TESObjectTREE*)((char*)subobject - 0x58), deleteFlags);
}
