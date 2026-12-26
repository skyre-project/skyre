// name: Setting_fSneakAlertMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed48 is the setting "fSneakAlertMod")
#include "types/SettingInit.h"
extern "C" char desc_14209ed48[];
extern "C" void dtor_1417556c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fd40() throw(...) {
    AddSetting<GameSettings>(desc_14209ed48);
    atexit(dtor_1417556c0);
}
