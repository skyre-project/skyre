// name: Setting_fUnderwaterFullDepth_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e7a8 is the setting "fUnderwaterFullDepth")
#include "types/SettingInit.h"
extern "C" char g_14209e7a8[];
extern "C" void dtor_14174ea20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024f80() throw(...) {
    AddSetting<GameSettings>(g_14209e7a8);
    atexit(dtor_14174ea20);
}
