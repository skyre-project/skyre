// name: Setting_fWaterKnockdownSizeLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f150 is the setting "fWaterKnockdownSizeLarge")
#include "types/SettingInit.h"
extern "C" char desc_14209f150[];
extern "C" void dtor_1417568e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031a40() throw(...) {
    AddSetting<GameSettings>(desc_14209f150);
    atexit(dtor_1417568e0);
}
