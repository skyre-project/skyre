// name: Setting_fMaxPickTimeDebugVATS_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077880 is the setting "fMaxPickTimeDebugVATS:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_142077880[];

extern "C" void sub_14173f370() {
    DestroySetting<IniSettings>(DAT_142077880);
}
