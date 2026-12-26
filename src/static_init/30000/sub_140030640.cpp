// name: Setting_fSneakMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb68 is the setting "fSneakMaxDistance")
#include "types/SettingInit.h"
extern "C" char desc_14209eb68[];
extern "C" void dtor_141755c60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030640() throw(...) {
    AddSetting<GameSettings>(desc_14209eb68);
    atexit(dtor_141755c60);
}
