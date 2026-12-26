// name: Setting_fPersBoastIntel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8250 is the setting "fPersBoastIntel")
#include "types/SettingInit.h"
extern "C" char g_1420a8250[];
extern "C" void dtor_1417721d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d2f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8250);
    atexit(dtor_1417721d0);
}
