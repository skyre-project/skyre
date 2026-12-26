// name: Setting_fSneakDetectionSizeSmall_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee38 is the setting "fSneakDetectionSizeSmall")
#include "types/SettingInit.h"
extern "C" char desc_14209ee38[];
extern "C" void dtor_1417558f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400300c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ee38);
    atexit(dtor_1417558f0);
}
