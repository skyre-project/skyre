// name: Setting_fArrowBowMinTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a73c8 is the setting "fArrowBowMinTime")
#include "types/SettingInit.h"
extern "C" char Setting_fArrowBowMinTime[];
extern "C" void dtor_141762000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043a60() throw(...) {
    AddSetting<GameSettings>(Setting_fArrowBowMinTime);
    atexit(dtor_141762000);
}
