// name: Setting_fGoodPosCastCheckDepth_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a38 is the setting "fGoodPosCastCheckDepth:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1a38[];

extern "C" void sub_1417b3e60() {
    DestroySetting<IniSettings>(DAT_1420d1a38);
}
