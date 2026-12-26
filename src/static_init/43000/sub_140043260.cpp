// name: Setting_fAIPowerAttackKnockdownBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5280 is the setting "fAIPowerAttackKnockdownBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a5280[];
extern "C" void dtor_141761b00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043260() throw(...) {
    AddSetting<GameSettings>(desc_1420a5280);
    atexit(dtor_141761b00);
}
