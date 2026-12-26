// name: Setting_fCombatCoverRangeMinActiveMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a25b8 is the setting "fCombatCoverRangeMinActiveMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a25b8[];
extern "C" void dtor_14175aa80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037f10() throw(...) {
    AddSetting<GameSettings>(desc_1420a25b8);
    atexit(dtor_14175aa80);
}
