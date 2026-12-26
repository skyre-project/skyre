// name: Setting_fPotionT3CalMagMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a92e8 is the setting "fPotionT3CalMagMult")
#include "types/SettingInit.h"
extern "C" char g_1420a92e8[];
extern "C" void dtor_1417733a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ef70() throw(...) {
    AddSetting<GameSettings>(g_1420a92e8);
    atexit(dtor_1417733a0);
}
