// name: Setting_fOD_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209a328 is the setting "fOD:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209a328[];

extern "C" void sub_14174b440() {
    DestroySetting<IniSettings>(fOD_HAVOK_Setting);
}
