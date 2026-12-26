// name: Setting_fPlayerTeleportFadeSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f228 is the setting "fPlayerTeleportFadeSeconds")
#include "types/SettingInit.h"
extern "C" char desc_14209f228[];
extern "C" void dtor_1417547c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e540() throw(...) {
    AddSetting<GameSettings>(desc_14209f228);
    atexit(dtor_1417547c0);
}
