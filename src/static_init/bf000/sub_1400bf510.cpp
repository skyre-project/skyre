// name: StaticInit_RegisterTaggedEntry  // src: GUESS (confidence: low) (sets TLS tag 0x66 in a scope, calls Registry::Register, then atexit dtor)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbde0[];
extern "C" void dtor_1417aaac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf510() throw(...) {
    AddSetting<IniSettings>(fLoadingMenuShadowBias_Display_Setting);
    atexit(dtor_1417aaac0);
}
