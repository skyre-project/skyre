// name: Setting_fTargetMovedRepathLengthLow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4980 is the setting "fTargetMovedRepathLengthLow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4980[];
extern "C" void dtor_14176a070();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400507e0() throw(...) {
    AddSetting<GameSettings>(fTargetMovedRepathLengthLow_Setting);
    crt_atexit(dtor_14176a070);
}
