// name: Setting_fActorStrengthEncumbranceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bc8 is the setting "fActorStrengthEncumbranceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8bc8[];
extern "C" void dtor_14176de50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400566f0() throw(...) {
    AddSetting<GameSettings>(fActorStrengthEncumbranceMult_Setting);
    crt_atexit(dtor_14176de50);
}
