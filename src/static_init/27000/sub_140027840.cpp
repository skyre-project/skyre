// name: Setting_fAIMaxLargeCreatureHeadTrackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff48 is the setting "fAIMaxLargeCreatureHeadTrackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff48[];
extern "C" void dtor_1417503a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027840() throw(...) {
    AddSetting<GameSettings>(fAIMaxLargeCreatureHeadTrackDistance_Setting);
    crt_atexit(dtor_1417503a0);
}
