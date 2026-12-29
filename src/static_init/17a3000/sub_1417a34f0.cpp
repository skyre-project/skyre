// name: Setting_fFreeCameraTranslationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba1f0 is the setting "fFreeCameraTranslationSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba1f0[];

extern "C" void sub_1417a34f0() {
    DestroySetting<IniSettings>(fFreeCameraTranslationSpeed_Camera_Setting);
}
