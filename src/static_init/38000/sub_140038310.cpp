// name: Setting_fCombatCoverWaitLookOffsetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2690 is the setting "fCombatCoverWaitLookOffsetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a2690[];
extern "C" void dtor_14175ad00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038310() throw(...) {
    AddSetting<GameSettings>(desc_1420a2690);
    atexit(dtor_14175ad00);
}
