// name: Setting_fCombatFollowSneakFollowRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b30 is the setting "fCombatFollowSneakFollowRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b30[];
extern "C" void dtor_1417643a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047360() throw(...) {
    AddSetting<GameSettings>(fCombatFollowSneakFollowRadius_Setting);
    crt_atexit(dtor_1417643a0);
}
