// name: Setting_fActionPointsFOVBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d40 is the setting "fActionPointsFOVBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0d40[];
extern "C" void dtor_14178a770();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080f40() throw(...) {
    AddSetting<GameSettings>(DAT_1420b0d40);
    crt_atexit(dtor_14178a770);
}
