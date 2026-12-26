// name: Setting_fGetHitPainMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ba0 is the setting "fGetHitPainMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a6ba0[];
extern "C" void dtor_141766c90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b4e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6ba0);
    atexit(dtor_141766c90);
}
