// name: Setting_fPersuasionBaseValueMaxSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9060 is the setting "fPersuasionBaseValueMaxSelect")
#include "types/SettingInit.h"
extern "C" char g_1420a9060[];
extern "C" void dtor_1417729f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005dff0() throw(...) {
    AddSetting<GameSettings>(g_1420a9060);
    atexit(dtor_1417729f0);
}
