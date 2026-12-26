// name: Setting_fCombatCoverMinimumRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a25e8 is the setting "fCombatCoverMinimumRange")
#include "types/SettingInit.h"
extern "C" char desc_1420a25e8[];
extern "C" void dtor_14175a940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037d10() throw(...) {
    AddSetting<GameSettings>(desc_1420a25e8);
    atexit(dtor_14175a940);
}
