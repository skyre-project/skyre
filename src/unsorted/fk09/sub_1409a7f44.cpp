// name: Journal_SystemTab::~Journal_SystemTab`adjustor{40}'  // src: COMMONLIB (slot 0 of Journal_SystemTab's vtable for its +0x28 subobject (RTTI); adjustor thunk: this-0x28 then jmp sub_1409a7f90 = Journal_SystemTab::~Journal_SystemTab; target named by COMMONLIB [vtable slot 0x0: ~Journal_SystemTab[] override])
// sub_1409a7f44: adjustor thunk (-0x28) to sub_1409a7f90
#include "types/Journal_SystemTab.h"
struct Journal_SystemTab;
struct Opaque_1409a7f44_a1;
extern "C" Journal_SystemTab* Journal_SystemTab_dtor_a7f90(Journal_SystemTab* self, char flags);  // 1409a7f90

extern "C" Journal_SystemTab* sub_1409a7f44(Opaque_1409a7f44_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return Journal_SystemTab_dtor_a7f90((Journal_SystemTab*)((char*)subobject - 0x28), deleteFlags);
}
