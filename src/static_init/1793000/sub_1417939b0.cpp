// name: Setting_bOutputSaveGameScreenshot_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5510 is the setting "bOutputSaveGameScreenshot:SaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5510[];

extern "C" void sub_1417939b0() {
    DestroySetting<IniSettings>(DAT_1420b5510);
}
