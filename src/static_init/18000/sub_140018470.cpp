// name: Setting_sRandomDoorTeleportFailureMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b108 is the setting "sRandomDoorTeleportFailureMessage")
#include "types/SettingInit.h"
extern "C" char DAT_14207b108[];
extern "C" void Setting_sRandomDoorTeleportFailureMessage_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140018470() throw(...) {
    AddSetting<GameSettings>(DAT_14207b108);
    crt_atexit(Setting_sRandomDoorTeleportFailureMessage_AtExit);
}
