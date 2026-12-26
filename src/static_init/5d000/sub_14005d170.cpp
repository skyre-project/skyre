// name: Setting_fPersBoastAggr_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a81d8 is the setting "fPersBoastAggr")
#include "types/SettingInit.h"
extern "C" char g_1420a81d8[];
extern "C" void dtor_1417720e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d170() throw(...) {
    AddSetting<GameSettings>(g_1420a81d8);
    atexit(dtor_1417720e0);
}
