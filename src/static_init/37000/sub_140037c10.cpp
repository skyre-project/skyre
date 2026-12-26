// name: Setting_fCombatCoverMidPointMaxRangeBuffer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2528 is the setting "fCombatCoverMidPointMaxRangeBuffer")
#include "types/SettingInit.h"
extern "C" char desc_1420a2528[];
extern "C" void dtor_14175a8a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037c10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2528);
    atexit(dtor_14175a8a0);
}
