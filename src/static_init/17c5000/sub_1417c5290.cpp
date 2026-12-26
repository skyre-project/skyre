// name: Setting_fSnowSSSDarkColorIntensity_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8bd8 is the setting "fSnowSSSDarkColorIntensity")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8bd8[];

extern "C" void sub_1417c5290() {
    DestroySetting<IniSettings>(DAT_1420d8bd8);
}
