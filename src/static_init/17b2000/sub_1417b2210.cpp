// name: Setting_iPostProcessMilliseconds_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf640 is the setting "iPostProcessMilliseconds:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf640[];

extern "C" void sub_1417b2210() {
    DestroySetting<IniSettings>(DAT_1420cf640);
}
