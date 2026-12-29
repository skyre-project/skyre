// name: Setting_sRandomDoorTeleportFailureMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b108 is the setting "sRandomDoorTeleportFailureMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b108[];

extern "C" void sub_1417470c0() {
    DestroySetting<GameSettings>(sRandomDoorTeleportFailureMessage_Setting);
}
