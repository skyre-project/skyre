// name: Setting_bFreebiesSeen_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb280 is the setting "bFreebiesSeen:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb280[];

extern "C" void sub_1417a83c0() {
    DestroySetting<IniPrefSettings>(DAT_1420bb280);
}
