// name: Setting_fPCDialogueLookStart_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8878 is the setting "fPCDialogueLookStart:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8878[];

extern "C" void sub_14179f710() {
    DestroySetting<IniSettings>(fPCDialogueLookStart_Controls_Setting);
}
