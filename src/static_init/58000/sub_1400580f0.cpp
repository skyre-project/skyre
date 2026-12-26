// name: Setting_fCrimeGoldSkillPenaltyMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8dd8 is the setting "fCrimeGoldSkillPenaltyMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8dd8[];
extern "C" void dtor_14176ee90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400580f0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8dd8);
    atexit(dtor_14176ee90);
}
