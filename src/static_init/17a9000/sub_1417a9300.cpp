// name: Setting_fUIMistModel_TranslateX_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb428 is the setting "fUIMistModel_TranslateX_G:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb428[];

extern "C" void sub_1417a9300() {
    DestroySetting<IniSettings>(DAT_1420bb428);
}
