// name: Setting_fIntimidateConfidenceMultBrave_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f720 is the setting "fIntimidateConfidenceMultBrave")
#include "types/SettingInit.h"
extern "C" char desc_14209f720[];
extern "C" void dtor_141753780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cb40() throw(...) {
    AddSetting<GameSettings>(desc_14209f720);
    atexit(dtor_141753780);
}
