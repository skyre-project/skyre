// name: FixedString_Jail_Escapes_Init  // src: EXE (constructs the BSFixedString at 1431a52d0 from "Jail Escapes")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52d0[];
extern "C" void sub_141745300();

extern "C" void sub_1400154c0() {
    static_object::String(TESTrackedEvents_strJailEscapes, "Jail Escapes", sub_141745300);
}
