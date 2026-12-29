// name: Setting_bForceJumpingFromGraph_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6890 is the setting "bForceJumpingFromGraph:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6890[];

extern "C" void sub_141798560() {
    DestroySetting<IniSettings>(bForceJumpingFromGraph_HAVOK_Setting);
}
