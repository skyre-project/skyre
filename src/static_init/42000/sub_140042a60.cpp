// name: Setting_fAIDodgeFavorLeftRightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4470 is the setting "fAIDodgeFavorLeftRightMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4470[];
extern "C" void dtor_141761600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042a60() throw(...) {
    AddSetting<GameSettings>(desc_1420a4470);
    atexit(dtor_141761600);
}
