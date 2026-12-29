// name: Setting_fMagicAbsorbVisualTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7c0 is the setting "fMagicAbsorbVisualTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab7c0[];
extern "C" void dtor_141777270();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064e00() throw(...) {
    AddSetting<GameSettings>(fMagicAbsorbVisualTimer_Setting);
    crt_atexit(dtor_141777270);
}
