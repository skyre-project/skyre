// name: Setting_fPotionT1AleDurMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9270 is the setting "fPotionT1AleDurMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9270[];
extern "C" void dtor_141773030();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e9f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9270);
    atexit(dtor_141773030);
}
