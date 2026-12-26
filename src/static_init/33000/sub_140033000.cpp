// name: Setting_iNumberActorsInCombatPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fdb0 is the setting "iNumberActorsInCombatPlayer")
#include "types/SettingInit.h"
extern "C" char desc_14209fdb0[];
extern "C" void dtor_141757830();
extern "C" int atexit(void (*)());

extern "C" void sub_140033000() throw(...) {
    AddSetting<GameSettings>(desc_14209fdb0);
    atexit(dtor_141757830);
}
