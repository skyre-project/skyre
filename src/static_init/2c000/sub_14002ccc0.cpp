// name: Setting_fIntimidateConfidenceMultFoolhardy_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f738 is the setting "fIntimidateConfidenceMultFoolhardy")
#include "types/SettingInit.h"
extern "C" char desc_14209f738[];
extern "C" void dtor_141753870();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ccc0() throw(...) {
    AddSetting<GameSettings>(desc_14209f738);
    atexit(dtor_141753870);
}
