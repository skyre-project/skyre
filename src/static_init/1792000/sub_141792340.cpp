// name: Setting_fMenuModeFadeOutTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b00 is the setting "fMenuModeFadeOutTime:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4b00[];

extern "C" void sub_141792340() {
    DestroySetting<IniSettings>(fMenuModeFadeOutTime_Audio_Setting);
}
