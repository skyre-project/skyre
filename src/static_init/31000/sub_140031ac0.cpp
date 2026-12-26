// name: Setting_fWaterKnockdownSizeNormal_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f138 is the setting "fWaterKnockdownSizeNormal")
#include "types/SettingInit.h"
extern "C" char desc_14209f138[];
extern "C" void dtor_141756930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031ac0() throw(...) {
    AddSetting<GameSettings>(desc_14209f138);
    atexit(dtor_141756930);
}
