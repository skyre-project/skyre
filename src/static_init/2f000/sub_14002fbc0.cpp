// name: Setting_fSittingMaxLookingDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0488 is the setting "fSittingMaxLookingDown")
#include "types/SettingInit.h"
extern "C" char desc_1420a0488[];
extern "C" void dtor_1417555d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fbc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0488);
    atexit(dtor_1417555d0);
}
