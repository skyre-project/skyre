// name: Setting_fAIAwareofPlayerTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a02f0 is the setting "fAIAwareofPlayerTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a02f0[];
extern "C" void dtor_14174f400();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025f40() throw(...) {
    AddSetting<GameSettings>(fAIAwareofPlayerTimer_Setting);
    crt_atexit(dtor_14174f400);
}
