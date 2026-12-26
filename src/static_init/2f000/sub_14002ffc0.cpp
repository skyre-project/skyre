// name: Setting_fSneakDetectionSizeLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee68 is the setting "fSneakDetectionSizeLarge")
#include "types/SettingInit.h"
extern "C" char desc_14209ee68[];
extern "C" void dtor_141755850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ffc0() throw(...) {
    AddSetting<GameSettings>(desc_14209ee68);
    atexit(dtor_141755850);
}
