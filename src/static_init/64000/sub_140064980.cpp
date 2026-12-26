// name: Setting_fActiveEffectConditionUpdateInterval_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab898 is the setting "fActiveEffectConditionUpdateInterval")
#include "types/SettingInit.h"
extern "C" char Setting_fActiveEffectConditionUpdateInterval[];
extern "C" void dtor_141776fa0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064980() throw(...) {
    AddSetting<GameSettings>(Setting_fActiveEffectConditionUpdateInterval);
    crt_atexit(dtor_141776fa0);
}
