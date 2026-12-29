// name: Journal_SystemTab::~Journal_SystemTab`adjustor{48}'  // src: COMMONLIB (slot 0 of Journal_SystemTab's vtable for its +0x30 subobject (RTTI); adjustor thunk: this-0x30 then jmp sub_1409a7f90 = Journal_SystemTab::~Journal_SystemTab; target named by COMMONLIB [vtable slot 0x0: ~Journal_SystemTab[] override])
// Adjustor thunk subtracting 0x30 and forwarding to sub_1409a7f90
#include "types/Journal_SystemTab.h"
struct Journal_SystemTab;
extern "C" Journal_SystemTab* Journal_SystemTab_dtor_a7f90(Journal_SystemTab* self, char flags);  // 1409a7f90

extern "C" Journal_SystemTab* sub_1409a7f50(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return Journal_SystemTab_dtor_a7f90((Journal_SystemTab*)((char*)subobject - 0x30), deleteFlags);
}
