// name: Setting_fLookDownDisableBlinkingAmt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b04a8 is the setting "fLookDownDisableBlinkingAmt")
#include "types/SettingInit.h"
extern "C" char desc_1420b04a8[];
extern "C" void dtor_1417898f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f8d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b04a8);
    atexit(dtor_1417898f0);
}
