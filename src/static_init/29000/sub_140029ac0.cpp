// name: Setting_fCheckDeadBodyTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a05c0 is the setting "fCheckDeadBodyTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05c0[];
extern "C" void dtor_141751930();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029ac0() throw(...) {
    AddSetting<GameSettings>(fCheckDeadBodyTimer_Setting);
    crt_atexit(dtor_141751930);
}
