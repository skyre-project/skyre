// name: Setting_bExternalLODDataFiles_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bdd8 is the setting "bExternalLODDataFiles:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207bdd8[];

extern "C" void sub_141749850() {
    DestroySetting<IniSettings>(DAT_14207bdd8);
}
