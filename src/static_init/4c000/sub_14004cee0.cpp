// name: Setting_fKillCamLevelMaxBias_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f50 is the setting "fKillCamLevelMaxBias")
#include "types/SettingInit.h"
extern "C" char desc_1420a7f50[];
extern "C" void dtor_141767cd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cee0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7f50);
    atexit(dtor_141767cd0);
}
