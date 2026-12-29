// name: Setting_fReverbTransitionTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ae8 is the setting "fReverbTransitionTime:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4ae8[];

extern "C" void sub_141792570() {
    DestroySetting<IniSettings>(fReverbTransitionTime_Audio_Setting);
}
