// name: Setting_fCombatCoverLedgeOffsetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a24c8 is the setting "fCombatCoverLedgeOffsetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a24c8[];
extern "C" void dtor_14175a850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037b90() throw(...) {
    AddSetting<GameSettings>(desc_1420a24c8);
    atexit(dtor_14175a850);
}
