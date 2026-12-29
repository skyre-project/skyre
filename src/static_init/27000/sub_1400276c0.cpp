// name: Setting_fAIMinAngleRangeToStartSceneDialogue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff60 is the setting "fAIMinAngleRangeToStartSceneDialogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff60[];
extern "C" void dtor_1417502b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400276c0() throw(...) {
    AddSetting<GameSettings>(fAIMinAngleRangeToStartSceneDialogue_Setting);
    crt_atexit(dtor_1417502b0);
}
