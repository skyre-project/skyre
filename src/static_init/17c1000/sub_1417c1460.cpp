// name: Setting_fCharacterLightLumScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b30 is the setting "fCharacterLightLumScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b30[];

extern "C" void sub_1417c1460() {
    DestroySetting<IniSettings>(fCharacterLightLumScale_Display_Setting);
}
