// name: Setting_fAIDodgeDecisionBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4488 is the setting "fAIDodgeDecisionBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a4488[];
extern "C" void dtor_1417615b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400429e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4488);
    atexit(dtor_1417615b0);
}
