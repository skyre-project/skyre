// name: FixedString_Fines_Paid_Init  // src: EXE (constructs the BSFixedString at 1431a52c8 from "Fines Paid")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52c8[];
extern "C" void sub_141745210();

extern "C" void sub_1400151f0() {
    static_object::String(TESTrackedEvents_strFinesPaid, "Fines Paid", sub_141745210);
}
