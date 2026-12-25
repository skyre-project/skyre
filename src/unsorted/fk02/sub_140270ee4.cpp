// name: TESKey::~TESKey`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) forwarding to scalar deleting destructor sub_140270f50.
#include "types/TESKey.h"
#include "skd_derived.h"

extern "C" TESKey* sub_140270ee4(TESFullName* self, char flag) {
    return (TESKey*)SKD_DERIVED(TESKey, self)->DeletingDtor(flag);
}
