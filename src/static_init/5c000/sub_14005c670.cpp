// name: Setting_fPainDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9720 is the setting "fPainDelay")
#include "types/SettingInit.h"
extern "C" char g_1420a9720[];
extern "C" void dtor_141771a00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c670() throw(...) {
    AddSetting<GameSettings>(g_1420a9720);
    atexit(dtor_141771a00);
}
