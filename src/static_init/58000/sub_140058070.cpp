// name: Setting_fCrimeDispTresspass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e50 is the setting "fCrimeDispTresspass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e50[];
extern "C" void dtor_14176ee40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058070() throw(...) {
    AddSetting<GameSettings>(fCrimeDispTresspass_Setting);
    atexit(dtor_14176ee40);
}
