// name: Setting_iCombatFlankingDirectionOffsetCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2180 is the setting "iCombatFlankingDirectionOffsetCount")
#include "types/SettingInit.h"
extern "C" char desc_1420a2180[];
extern "C" void dtor_141761150();
extern "C" int atexit(void (*)());

extern "C" void sub_140042360() throw(...) {
    AddSetting<GameSettings>(desc_1420a2180);
    atexit(dtor_141761150);
}
