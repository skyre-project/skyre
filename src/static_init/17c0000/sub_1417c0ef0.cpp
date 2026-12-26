// name: Setting_fSkyCellRefFadeDistance_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6770 is the setting "fSkyCellRefFadeDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6770[];

extern "C" void sub_1417c0ef0() {
    DestroySetting<IniPrefSettings>(DAT_1420d6770);
}
