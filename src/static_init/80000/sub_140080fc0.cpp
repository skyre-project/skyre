// name: Setting_fActionPointsFOVMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c68 is the setting "fActionPointsFOVMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0c68[];
extern "C" void dtor_14178a7c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080fc0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b0c68);
    crt_atexit(dtor_14178a7c0);
}
