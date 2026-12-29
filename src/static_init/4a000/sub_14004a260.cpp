// name: Setting_fDamageStrengthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a70b0 is the setting "fDamageStrengthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a70b0[];
extern "C" void dtor_141766100();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a260() throw(...) {
    AddSetting<GameSettings>(fDamageStrengthMult_Setting);
    crt_atexit(dtor_141766100);
}
