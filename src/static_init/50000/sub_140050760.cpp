// name: Setting_fTargetMovedRepathLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4950 is the setting "fTargetMovedRepathLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4950[];
extern "C" void dtor_14176a020();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050760() throw(...) {
    AddSetting<GameSettings>(fTargetMovedRepathLength_Setting);
    crt_atexit(dtor_14176a020);
}
