// name: Setting_fCombatBlockMaxTargetRetreatVelocity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a48 is the setting "fCombatBlockMaxTargetRetreatVelocity")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a48[];
extern "C" void dtor_141759ae0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036610() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a48);
    atexit(dtor_141759ae0);
}
