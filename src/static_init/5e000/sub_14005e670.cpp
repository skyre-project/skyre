// name: Setting_fPlayerDetectActorValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2a8 is the setting "fPlayerDetectActorValue")
#include "types/SettingInit.h"
extern "C" char g_1420aa2a8[];
extern "C" void dtor_141772e00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e670() throw(...) {
    AddSetting<GameSettings>(g_1420aa2a8);
    atexit(dtor_141772e00);
}
