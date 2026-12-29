// name: Setting_fCrimeDispSteal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e20 is the setting "fCrimeDispSteal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e20[];
extern "C" void dtor_14176edf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057ff0() throw(...) {
    AddSetting<GameSettings>(fCrimeDispSteal_Setting);
    atexit(dtor_14176edf0);
}
