// name: Setting_fCombatCoverAttackOffsetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a24e0 is the setting "fCombatCoverAttackOffsetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a24e0[];
extern "C" void dtor_14175a5d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037790() throw(...) {
    AddSetting<GameSettings>(desc_1420a24e0);
    atexit(dtor_14175a5d0);
}
