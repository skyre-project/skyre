// name: Setting_fKillCamLevelFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f80 is the setting "fKillCamLevelFactor")
#include "types/SettingInit.h"
extern "C" char desc_1420a7f80[];
extern "C" void dtor_141767c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ce60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7f80);
    atexit(dtor_141767c80);
}
