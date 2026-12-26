// name: Setting_iDifficulty_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b7270 is the setting "iDifficulty:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7270[];

extern "C" void sub_14179c800() {
    DestroySetting<IniPrefSettings>(DAT_1420b7270);
}
