// name: Setting_fDialogFocalDepthRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9c8 is the setting "fDialogFocalDepthRange")
#include "types/SettingInit.h"
extern "C" char desc_1420ad9c8[];
extern "C" void dtor_14177a510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069df0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad9c8);
    atexit(dtor_14177a510);
}
