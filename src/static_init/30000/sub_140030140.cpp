// name: Setting_fSneakDetectionSizeVeryLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ee80 is the setting "fSneakDetectionSizeVeryLarge")
#include "types/SettingInit.h"
extern "C" char desc_14209ee80[];
extern "C" void dtor_141755940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030140() throw(...) {
    AddSetting<GameSettings>(desc_14209ee80);
    atexit(dtor_141755940);
}
