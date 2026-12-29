// name: Setting_fPCDialogueLookSpeed_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8860 is the setting "fPCDialogueLookSpeed:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8860[];

extern "C" void sub_14179f6c0() {
    DestroySetting<IniSettings>(fPCDialogueLookSpeed_Controls_Setting);
}
