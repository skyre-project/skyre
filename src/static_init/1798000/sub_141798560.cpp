// name: Setting_bForceJumpingFromGraph_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6890 is the setting "bForceJumpingFromGraph:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6890[];

extern "C" void sub_141798560() {
    DestroySetting<IniSettings>(DAT_1420b6890);
}
