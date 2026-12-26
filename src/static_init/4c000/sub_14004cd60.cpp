// name: Setting_fKillCamBaseOdds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f20 is the setting "fKillCamBaseOdds")
#include "types/SettingInit.h"
extern "C" char desc_1420a7f20[];
extern "C" void dtor_141767be0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cd60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7f20);
    atexit(dtor_141767be0);
}
