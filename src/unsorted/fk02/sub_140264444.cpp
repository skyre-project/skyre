// name: BGSMovableStatic::~BGSMovableStatic`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk (-0x10) to deleting destructor sub_140264470
#include "types/BGSMovableStatic.h"
#include "skd_derived.h"

extern "C" BGSMovableStatic* sub_140264444(BGSDestructibleObjectForm* a1, char a2) {
    return (BGSMovableStatic*)SKD_DERIVED(BGSMovableStatic, a1)->DeletingDtor(a2);
}
