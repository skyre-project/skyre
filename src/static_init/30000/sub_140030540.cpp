// name: Setting_fSneakLightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ebf8 is the setting "fSneakLightMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ebf8[];
extern "C" void dtor_141755bc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030540() throw(...) {
    AddSetting<GameSettings>(desc_14209ebf8);
    atexit(dtor_141755bc0);
}
