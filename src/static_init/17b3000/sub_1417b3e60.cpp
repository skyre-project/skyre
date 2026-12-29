// name: Setting_fGoodPosCastCheckDepth_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a38 is the setting "fGoodPosCastCheckDepth:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a38[];

extern "C" void sub_1417b3e60() {
    DestroySetting<IniSettings>(fGoodPosCastCheckDepth_HAVOK_Setting);
}
