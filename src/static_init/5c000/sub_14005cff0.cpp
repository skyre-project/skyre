// name: Setting_fPersAdmireResp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fe0 is the setting "fPersAdmireResp")
#include "types/SettingInit.h"
extern "C" char g_1420a7fe0[];
extern "C" void dtor_141771ff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cff0() throw(...) {
    AddSetting<GameSettings>(g_1420a7fe0);
    atexit(dtor_141771ff0);
}
