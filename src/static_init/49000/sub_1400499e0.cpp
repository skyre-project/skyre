// name: Setting_fCoverWaitReloadClipPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4830 is the setting "fCoverWaitReloadClipPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4830[];
extern "C" void dtor_141765bb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400499e0() throw(...) {
    AddSetting<GameSettings>(fCoverWaitReloadClipPercent_Setting);
    crt_atexit(dtor_141765bb0);
}
