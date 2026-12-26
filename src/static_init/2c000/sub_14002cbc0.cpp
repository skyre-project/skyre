// name: Setting_fIntimidateConfidenceMultCautious_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f6f0 is the setting "fIntimidateConfidenceMultCautious")
#include "types/SettingInit.h"
extern "C" char desc_14209f6f0[];
extern "C" void dtor_1417537d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cbc0() throw(...) {
    AddSetting<GameSettings>(desc_14209f6f0);
    atexit(dtor_1417537d0);
}
