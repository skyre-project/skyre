// name: Setting_fAutoraFadeOut_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e820 is the setting "fAutoraFadeOut")
#include "types/SettingInit.h"
extern "C" char g_14209e820[];
extern "C" void dtor_14174e5c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024860() throw(...) {
    AddSetting<GameSettings>(g_14209e820);
    atexit(dtor_14174e5c0);
}
