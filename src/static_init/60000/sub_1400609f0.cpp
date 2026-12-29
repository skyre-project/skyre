// name: Setting_fSubmergedAngularDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9438 is the setting "fSubmergedAngularDamping")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9438[];
extern "C" void dtor_141774430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400609f0() throw(...) {
    AddSetting<GameSettings>(fSubmergedAngularDamping_Setting);
    atexit(dtor_141774430);
}
