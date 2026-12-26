// name: Setting_fShockBoltGrowWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab598 is the setting "fShockBoltGrowWidth")
#include "types/SettingInit.h"
extern "C" char desc_1420ab598[];
extern "C" void dtor_141779480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068480() throw(...) {
    AddSetting<GameSettings>(desc_1420ab598);
    atexit(dtor_141779480);
}
