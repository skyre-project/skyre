// name: Setting_sDefaultCubeMap_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba50 is the setting "sDefaultCubeMap")
#include "types/SettingInit.h"
extern "C" char DAT_14207ba50[];
extern "C" void Setting_sDefaultCubeMap_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a7c0() throw(...) {
    AddSetting<GameSettings>(DAT_14207ba50);
    crt_atexit(Setting_sDefaultCubeMap_AtExit);
}
