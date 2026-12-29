// name: Setting_bLowHealthIModEnabled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7640 is the setting "bLowHealthIModEnabled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7640[];
extern "C" void dtor_14179b010();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4d60() throw(...) {
    AddSetting<IniSettings>(bLowHealthIModEnabled_Display_Setting);
    atexit(dtor_14179b010);
}
