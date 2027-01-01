// name: FixedString_Fixed_Delta_Set_Correction_Data_Init  // src: EXE (constructs the BSFixedString at 143350fa8 from "Fixed Delta Set Correction Data")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143350fa8[];
extern "C" char desc_141ac66a0[];
extern "C" void sub_1417b7240();

extern "C" void sub_1400f3d30() {
    static_object::String(IMovementSetCorrectionData_TypeString, desc_141ac66a0, sub_1417b7240);
}
