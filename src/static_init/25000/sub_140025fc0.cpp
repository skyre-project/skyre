// name: Setting_fAIBestHeadTrackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff30 is the setting "fAIBestHeadTrackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff30[];
extern "C" void dtor_14174f450();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025fc0() throw(...) {
    AddSetting<GameSettings>(fAIBestHeadTrackDistance_Setting);
    crt_atexit(dtor_14174f450);
}
