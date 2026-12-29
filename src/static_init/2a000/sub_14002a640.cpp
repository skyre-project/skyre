// name: Setting_fDetectionActionTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a05a8 is the setting "fDetectionActionTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05a8[];
extern "C" void dtor_141752060();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a640() throw(...) {
    AddSetting<GameSettings>(fDetectionActionTimer_Setting);
    crt_atexit(dtor_141752060);
}
