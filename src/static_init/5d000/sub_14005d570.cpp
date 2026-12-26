// name: Setting_fPersBullyAggr_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8118 is the setting "fPersBullyAggr")
#include "types/SettingInit.h"
extern "C" char g_1420a8118[];
extern "C" void dtor_141772360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d570() throw(...) {
    AddSetting<GameSettings>(g_1420a8118);
    atexit(dtor_141772360);
}
