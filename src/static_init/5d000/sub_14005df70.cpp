// name: Setting_fPersuasionBaseValueMaxDisposition_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a84c0 is the setting "fPersuasionBaseValueMaxDisposition")
#include "types/SettingInit.h"
extern "C" char g_1420a84c0[];
extern "C" void dtor_1417729a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005df70() throw(...) {
    AddSetting<GameSettings>(g_1420a84c0);
    atexit(dtor_1417729a0);
}
