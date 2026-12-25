// name: Pathing::~Pathing`adjustor{24}'  // src: COMMONLIB (vtable slot 0xa: virtual ~BSPathingCellManager())
// sub_1404deeb0: adjustor thunk (-0x18) to sub_1404df070
#include "types/Pathing.h"
struct Pathing;
struct Opaque_1404deeb0_a1;
extern "C" Pathing* Pathing_dtor(void* a1, char a2);  // 1404df070

extern "C" Pathing* sub_1404deeb0(Opaque_1404deeb0_a1* a1, char a2) {
    return Pathing_dtor((char*)a1 - 0x18, a2);
}
