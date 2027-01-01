// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431e0c80 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_1431e0c80[];
extern "C" void sub_14174e380();

extern "C" void sub_140024410() {
    static_object::String(DAT_1431e0c80, "Wait1stPerson", sub_14174e380);
}
