// name: Setting_fActorFadeOutLimit_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c28 is the setting "fActorFadeOutLimit:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3c28[];

extern "C" void sub_1417902e0() {
    DestroySetting<IniSettings>(DAT_1420b3c28);
}
