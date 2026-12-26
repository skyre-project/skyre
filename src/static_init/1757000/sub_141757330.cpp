// name: Setting_iDragonPatrolMarkerReference_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0428 is the setting "iDragonPatrolMarkerReference")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0428[];

extern "C" void sub_141757330() {
    DestroySetting<GameSettings>(DAT_1420a0428);
}
