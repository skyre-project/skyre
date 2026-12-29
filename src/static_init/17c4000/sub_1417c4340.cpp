// name: Setting_fClampScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8768 is the setting "fClampScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8768[];

extern "C" void sub_1417c4340() {
    DestroySetting<IniSettings>(fClampScale_Display_Setting);
}
