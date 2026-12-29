// name: Setting_fRumbleStruckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9768 is the setting "fRumbleStruckTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9768[];

extern "C" void sub_141773a30() {
    DestroySetting<GameSettings>(fRumbleStruckTime_Setting);
}
