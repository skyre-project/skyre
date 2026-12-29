// name: Setting_fCombatMoveToActorBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cb0 is the setting "fCombatMoveToActorBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4cb0[];
extern "C" void dtor_141764c10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400480e0() throw(...) {
    AddSetting<GameSettings>(fCombatMoveToActorBufferDistance_Setting);
    crt_atexit(dtor_141764c10);
}
