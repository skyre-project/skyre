// name: Setting_fCombatCoverRangeMaxActiveMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a25d0 is the setting "fCombatCoverRangeMaxActiveMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a25d0[];
extern "C" void dtor_14175a9e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a25d0);
    atexit(dtor_14175a9e0);
}
