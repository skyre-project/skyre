// name: Setting_fGoodPosCheckDepth_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a20 is the setting "fGoodPosCheckDepth:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1a20[];

extern "C" void sub_1417b3eb0() {
    DestroySetting<IniSettings>(DAT_1420d1a20);
}
