// name: Setting_fFlyingMountedMaxLookingDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0470 is the setting "fFlyingMountedMaxLookingDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0470[];
extern "C" void dtor_141752e70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bcc0() throw(...) {
    AddSetting<GameSettings>(fFlyingMountedMaxLookingDown_Setting);
    crt_atexit(dtor_141752e70);
}
