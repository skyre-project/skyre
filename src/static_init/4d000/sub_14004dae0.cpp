// name: Setting_fMinesBlinkSlow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a65e8 is the setting "fMinesBlinkSlow")
#include "types/SettingInit.h"
extern "C" char desc_1420a65e8[];
extern "C" void dtor_141768450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dae0() throw(...) {
    AddSetting<GameSettings>(desc_1420a65e8);
    atexit(dtor_141768450);
}
