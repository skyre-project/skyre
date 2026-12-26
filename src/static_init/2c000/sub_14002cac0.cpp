// name: Setting_fIntimidateConfidenceMultAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f708 is the setting "fIntimidateConfidenceMultAverage")
#include "types/SettingInit.h"
extern "C" char desc_14209f708[];
extern "C" void dtor_141753730();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cac0() throw(...) {
    AddSetting<GameSettings>(desc_14209f708);
    atexit(dtor_141753730);
}
