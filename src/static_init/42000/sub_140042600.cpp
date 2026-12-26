// name: Setting_iCombatUnloadedActorLastSeenTimeLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1700 is the setting "iCombatUnloadedActorLastSeenTimeLimit")
#include "types/SettingInit.h"
extern "C" char desc_1420a1700[];
extern "C" void dtor_141761330();
extern "C" int atexit(void (*)());

extern "C" void sub_140042600() throw(...) {
    AddSetting<GameSettings>(desc_1420a1700);
    atexit(dtor_141761330);
}
