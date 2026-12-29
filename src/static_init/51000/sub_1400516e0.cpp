// name: Setting_fVATSMaxChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a79b0 is the setting "fVATSMaxChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a79b0[];
extern "C" void dtor_14176a9d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400516e0() throw(...) {
    AddSetting<GameSettings>(fVATSMaxChance_Setting);
    crt_atexit(dtor_14176a9d0);
}
