// name: Setting_fWaterKnockdownSizeVeryLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f168 is the setting "fWaterKnockdownSizeVeryLarge")
#include "types/SettingInit.h"
extern "C" char desc_14209f168[];
extern "C" void dtor_1417569d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031bc0() throw(...) {
    AddSetting<GameSettings>(desc_14209f168);
    atexit(dtor_1417569d0);
}
