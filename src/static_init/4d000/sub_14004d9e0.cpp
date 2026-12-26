// name: Setting_fMinesBlinkFast_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6600 is the setting "fMinesBlinkFast")
#include "types/SettingInit.h"
extern "C" char desc_1420a6600[];
extern "C" void dtor_1417683b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d9e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6600);
    atexit(dtor_1417683b0);
}
