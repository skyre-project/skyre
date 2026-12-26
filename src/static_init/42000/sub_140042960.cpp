// name: Setting_fAICombatUnreachableTargetPriorityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a67c8 is the setting "fAICombatUnreachableTargetPriorityMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a67c8[];
extern "C" void dtor_141761560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042960() throw(...) {
    AddSetting<GameSettings>(desc_1420a67c8);
    atexit(dtor_141761560);
}
