// name: Setting_fCrimeDispPersonal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e68 is the setting "fCrimeDispPersonal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e68[];
extern "C" void dtor_14176ed50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057ef0() throw(...) {
    AddSetting<GameSettings>(fCrimeDispPersonal_Setting);
    atexit(dtor_14176ed50);
}
