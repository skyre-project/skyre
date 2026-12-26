// name: Setting_fLockpickLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc248 is the setting "fLockpickLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc248[];

extern "C" void sub_1417aac00() {
    DestroySetting<IniSettings>(DAT_1420bc248);
}
