// name: Pathing::`vector deleting destructor'  // src: LE_MAP (??_EPathing@@WBE@AEPAXI@Z, matched by vtable slot 0x0 of Pathing (+0x20))
// sub_1404deebc: adjust this-pointer thunk (-0x20) to sub_1404df070
#include "types/Pathing.h"
struct Pathing;

extern "C" Pathing* Pathing_dtor(void* self, char flags);  // 1404df070

extern "C" Pathing* sub_1404deebc(Pathing* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return Pathing_dtor((char*)subobject - 0x20, deleteFlags);
}
