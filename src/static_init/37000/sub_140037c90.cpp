// name: Setting_fCombatCoverMinimumActiveRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2600 is the setting "fCombatCoverMinimumActiveRange")
#include "types/SettingInit.h"
extern "C" char desc_1420a2600[];
extern "C" void dtor_14175a8f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037c90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2600);
    atexit(dtor_14175a8f0);
}
