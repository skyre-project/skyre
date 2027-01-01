// name: FixedString_Stores_Invested_In_Init  // src: EXE (constructs the BSFixedString at 1431a5090 from "Stores Invested In")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5090[];
extern "C" void sub_141745540();

extern "C" void sub_140015b80() {
    static_object::String(TESTrackedEvents_strStoresInvestedIn, "Stores Invested In", sub_141745540);
}
