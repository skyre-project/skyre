// name: Setting_fWaterKnockdownVelocity_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f108 is the setting "fWaterKnockdownVelocity")
#include "types/SettingInit.h"
extern "C" char desc_14209f108[];
extern "C" void dtor_141756a20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031c40() throw(...) {
    AddSetting<GameSettings>(desc_14209f108);
    atexit(dtor_141756a20);
}
