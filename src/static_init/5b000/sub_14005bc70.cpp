// name: Setting_fMoveEncumEffect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa410 is the setting "fMoveEncumEffect")
#include "types/SettingInit.h"
extern "C" char g_1420aa410[];
extern "C" void dtor_1417713c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bc70() throw(...) {
    AddSetting<GameSettings>(g_1420aa410);
    atexit(dtor_1417713c0);
}
