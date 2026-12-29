// name: Setting_iEnableShadowCastingFlag_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6cf8 is the setting "iEnableShadowCastingFlag:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6cf8[];

extern "C" void sub_1417c1c00() {
    DestroySetting<IniSettings>(iEnableShadowCastingFlag_Display_Setting);
}
