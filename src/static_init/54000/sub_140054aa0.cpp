// name: Setting_iAIFleeMaxHitCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4440 is the setting "iAIFleeMaxHitCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4440[];
extern "C" void dtor_14176ca50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054aa0() throw(...) {
    AddSetting<GameSettings>(iAIFleeMaxHitCount_Setting);
    crt_atexit(dtor_14176ca50);
}
