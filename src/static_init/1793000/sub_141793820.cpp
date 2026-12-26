// name: Setting_bCheckForMissingContentOnStartup_Gameplay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5438 is the setting "bCheckForMissingContentOnStartup:Gameplay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5438[];

extern "C" void sub_141793820() {
    DestroySetting<IniPrefSettings>(DAT_1420b5438);
}
