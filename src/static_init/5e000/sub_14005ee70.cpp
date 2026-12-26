// name: Setting_fPotionT2RetDurMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9288 is the setting "fPotionT2RetDurMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9288[];
extern "C" void dtor_141773300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ee70() throw(...) {
    AddSetting<GameSettings>(g_1420a9288);
    atexit(dtor_141773300);
}
