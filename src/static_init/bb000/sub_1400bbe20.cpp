// name: FixedString_interface_logo_logo_nif_Init  // src: EXE (constructs the BSFixedString at 143258448 from "interface/logo/logo.nif")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258448[];
extern "C" const char str_14197ced8[];
extern "C" void sub_1417a8980();

extern "C" void sub_1400bbe20() {
    static_object::StringNoexcept(DefaultLogoNIF, str_interfaceLogoLogoNif, sub_1417a8980);
}
