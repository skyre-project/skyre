// name: Setting_bFileControllerOnRoot_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bca8 is the setting "bFileControllerOnRoot:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_14207bca8[];

extern "C" void sub_141749590() {
    DestroySetting<IniSettings>(DAT_14207bca8);
}
