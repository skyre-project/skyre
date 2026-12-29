// name: Setting_fGameplayiSpeakingEmotionMinDeltaChange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f18 is the setting "fGameplayiSpeakingEmotionMinDeltaChange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f18[];
extern "C" void dtor_141770240();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a070() throw(...) {
    AddSetting<GameSettings>(fGameplayiSpeakingEmotionMinDeltaChange_Setting);
    atexit(dtor_141770240);
}
