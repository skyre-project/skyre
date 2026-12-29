// name: Setting_iEntityBatchRemoveRate_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077898 is the setting "iEntityBatchRemoveRate:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077898[];

extern "C" void sub_14173f4b0() {
    DestroySetting<IniSettings>(iEntityBatchRemoveRate_HAVOK_Setting);
}
