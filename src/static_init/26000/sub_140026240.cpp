// name: Setting_fAIDistanceRadiusMinLocation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0278 is the setting "fAIDistanceRadiusMinLocation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0278[];
extern "C" void dtor_14174f5e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026240() throw(...) {
    AddSetting<GameSettings>(fAIDistanceRadiusMinLocation_Setting);
    crt_atexit(dtor_14174f5e0);
}
