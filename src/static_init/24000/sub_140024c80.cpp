// name: Setting_fSecondsBetweenWindowUpdate_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e790 is the setting "fSecondsBetweenWindowUpdate")
#include "types/SettingInit.h"
extern "C" char g_14209e790[];
extern "C" void dtor_14174e840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024c80() throw(...) {
    AddSetting<GameSettings>(g_14209e790);
    atexit(dtor_14174e840);
}
