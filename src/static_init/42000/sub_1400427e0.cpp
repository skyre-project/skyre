// name: Setting_fAICombatNoTargetLOSPriorityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a67e0 is the setting "fAICombatNoTargetLOSPriorityMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a67e0[];
extern "C" void dtor_141761470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400427e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a67e0);
    atexit(dtor_141761470);
}
