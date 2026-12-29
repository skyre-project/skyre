// name: Pathing::~Pathing`adjustor{24}'  // src: COMMONLIB (vtable slot 0xa: virtual ~BSPathingCellManager())
// sub_1404deeb0: adjustor thunk (-0x18) to sub_1404df070
#include "types/Pathing.h"
struct Pathing;
struct Opaque_1404deeb0_a1;
extern "C" Pathing* Pathing_dtor(void* self, char flags);  // 1404df070

extern "C" Pathing* sub_1404deeb0(Opaque_1404deeb0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return Pathing_dtor((char*)subobject - 0x18, deleteFlags);
}
