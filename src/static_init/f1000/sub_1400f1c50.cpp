// name: FixedString_PhysicsPathing_Init  // src: EXE (constructs the BSFixedString at 1433509f8 from "PhysicsPathing")
#include "static_object.h"

extern "C" char DAT_1433509f8[];
extern "C" char desc_141ac0678[];
extern "C" void sub_1417b6220();

extern "C" void sub_1400f1c50() {
    static_object::String(DAT_1433509f8, desc_141ac0678, sub_1417b6220);
}
