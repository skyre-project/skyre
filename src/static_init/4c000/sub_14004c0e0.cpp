// name: Setting_fGunSpreadHeadMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7728 is the setting "fGunSpreadHeadMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7728[];
extern "C" void dtor_141767410();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c0e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7728);
    atexit(dtor_141767410);
}
