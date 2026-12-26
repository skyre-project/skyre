// name: Setting_fSneakDetectionSizeNormal_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee50 is the setting "fSneakDetectionSizeNormal")
#include "types/SettingInit.h"
extern "C" char desc_14209ee50[];
extern "C" void dtor_1417558a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030040() throw(...) {
    AddSetting<GameSettings>(desc_14209ee50);
    atexit(dtor_1417558a0);
}
