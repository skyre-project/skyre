// name: Setting_fUIMistModel_TranslateY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb440 is the setting "fUIMistModel_TranslateY_G:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb440[];

extern "C" void sub_1417a9350() {
    DestroySetting<IniSettings>(DAT_1420bb440);
}
