// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 1431e05d8 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_1431e05d8[];
extern "C" void sub_14174c840();

extern "C" void sub_140021550() {
    static_object::String(DAT_1431e05d8, "MainZPrepass", sub_14174c840);
}
