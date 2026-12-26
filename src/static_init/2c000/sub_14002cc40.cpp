// name: Setting_fIntimidateConfidenceMultCowardly_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f6d8 is the setting "fIntimidateConfidenceMultCowardly")
#include "types/SettingInit.h"
extern "C" char desc_14209f6d8[];
extern "C" void dtor_141753820();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cc40() throw(...) {
    AddSetting<GameSettings>(desc_14209f6d8);
    atexit(dtor_141753820);
}
