// name: Setting_fMaxPickTimeDebug_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077868 is the setting "fMaxPickTimeDebug:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077868[];

extern "C" void sub_14173f320() {
    DestroySetting<IniSettings>(fMaxPickTimeDebug_HAVOK_Setting);
}
