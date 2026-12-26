// name: Setting_fKillCamLevelBias_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f38 is the setting "fKillCamLevelBias")
#include "types/SettingInit.h"
extern "C" char desc_1420a7f38[];
extern "C" void dtor_141767c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cde0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7f38);
    atexit(dtor_141767c30);
}
