// name: Setting_fCrimeDispPickpocket_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e38 is the setting "fCrimeDispPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e38[];
extern "C" void dtor_14176eda0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057f70() throw(...) {
    AddSetting<GameSettings>(fCrimeDispPickpocket_Setting);
    atexit(dtor_14176eda0);
}
