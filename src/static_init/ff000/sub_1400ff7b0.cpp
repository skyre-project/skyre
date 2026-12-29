// name: Setting_fLeafAnimDampenDistEnd_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d67c0 is the setting "fLeafAnimDampenDistEnd:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d67c0[];
extern "C" void dtor_1417c0f40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff7b0() throw(...) {
    AddSetting<IniPrefSettings>(fLeafAnimDampenDistEnd_Display_Setting);
    atexit(dtor_1417c0f40);
}
