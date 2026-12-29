// name: Setting_fCartRot1_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e190 is the setting "fCartRot1:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e190[];

extern "C" void sub_14174d3f0() {
    DestroySetting<IniSettings>(fCartRot1_Cart_Setting);
}
