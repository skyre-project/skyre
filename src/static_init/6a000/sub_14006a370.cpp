// name: Setting_fMaxSellMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeaf0 is the setting "fMaxSellMult")
#include "types/SettingInit.h"
extern "C" char desc_1420aeaf0[];
extern "C" void dtor_14177a880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a370() throw(...) {
    AddSetting<GameSettings>(desc_1420aeaf0);
    atexit(dtor_14177a880);
}
