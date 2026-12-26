// name: Setting_fPersAdmireIntel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8010 is the setting "fPersAdmireIntel")
#include "types/SettingInit.h"
extern "C" char g_1420a8010[];
extern "C" void dtor_141771f50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cef0() throw(...) {
    AddSetting<GameSettings>(g_1420a8010);
    atexit(dtor_141771f50);
}
