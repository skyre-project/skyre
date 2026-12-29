// name: Setting_fAIInteriorHeadTrackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ffa8 is the setting "fAIInteriorHeadTrackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ffa8[];
extern "C" void dtor_1417500d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400273c0() throw(...) {
    AddSetting<GameSettings>(fAIInteriorHeadTrackMult_Setting);
    crt_atexit(dtor_1417500d0);
}
