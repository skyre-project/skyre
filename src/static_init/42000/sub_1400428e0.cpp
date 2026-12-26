// name: Setting_fAICombatTargetUnreachablePriorityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a69d8 is the setting "fAICombatTargetUnreachablePriorityMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a69d8[];
extern "C" void dtor_141761510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400428e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a69d8);
    atexit(dtor_141761510);
}
