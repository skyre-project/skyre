// name: FixedString_Brawls_Won_Init  // src: EXE (constructs the BSFixedString at 1431a51b0 from "Brawls Won")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a51b0[];
extern "C" void sub_141745080();

extern "C" void sub_140014d40() {
    static_object::String(TESTrackedEvents_strBrawlsWon, "Brawls Won", sub_141745080);
}
