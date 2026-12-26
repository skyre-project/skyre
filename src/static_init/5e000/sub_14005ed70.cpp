// name: Setting_fPotionT2AleDurMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a92b8 is the setting "fPotionT2AleDurMult")
#include "types/SettingInit.h"
extern "C" char g_1420a92b8[];
extern "C" void dtor_141773260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ed70() throw(...) {
    AddSetting<GameSettings>(g_1420a92b8);
    atexit(dtor_141773260);
}
