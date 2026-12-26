// name: Setting_fDialogFocalDepthStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9e0 is the setting "fDialogFocalDepthStrength")
#include "types/SettingInit.h"
extern "C" char desc_1420ad9e0[];
extern "C" void dtor_14177a560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069e70() throw(...) {
    AddSetting<GameSettings>(desc_1420ad9e0);
    atexit(dtor_14177a560);
}
