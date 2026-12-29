// name: Setting_fWindGrassMultiplier_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6d28 is the setting "fWindGrassMultiplier:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6d28[];
extern "C" void dtor_1417c1ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100be0() throw(...) {
    AddSetting<IniSettings>(fWindGrassMultiplier_Display_Setting);
    atexit(dtor_1417c1ca0);
}
