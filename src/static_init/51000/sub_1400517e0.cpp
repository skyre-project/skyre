// name: Setting_fVATSMeleeArmConditionMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a70 is the setting "fVATSMeleeArmConditionMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char off_1420a7a70[];
extern "C" void dtor_14176aa70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400517e0() throw(...) {
    AddSetting<GameSettings>(fVATSMeleeArmConditionMult_Setting);
    crt_atexit(dtor_14176aa70);
}
