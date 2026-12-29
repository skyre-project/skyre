// name: Setting_fChaseDetectionTimerSetting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fd0 is the setting "fChaseDetectionTimerSetting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8fd0[];
extern "C" void dtor_14176e6c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057470() throw(...) {
    AddSetting<GameSettings>(fChaseDetectionTimerSetting_Setting);
    atexit(dtor_14176e6c0);
}
