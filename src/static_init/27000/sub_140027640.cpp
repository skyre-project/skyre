// name: Setting_fAIMaxAngleRangeMovingToStartSceneDialogue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff78 is the setting "fAIMaxAngleRangeMovingToStartSceneDialogue")
#include "types/SettingInit.h"
extern "C" char DAT_14209ff78[];
extern "C" void dtor_141750260();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027640() throw(...) {
    AddSetting<GameSettings>(DAT_14209ff78);
    crt_atexit(dtor_141750260);
}
