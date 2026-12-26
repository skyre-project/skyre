// name: Setting_fCombatCoverCheckCoverHeightOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a24f8 is the setting "fCombatCoverCheckCoverHeightOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420a24f8[];
extern "C" void dtor_14175a7b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037a90() throw(...) {
    AddSetting<GameSettings>(desc_1420a24f8);
    atexit(dtor_14175a7b0);
}
