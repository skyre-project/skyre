// name: Setting_fCombatLocationTargetRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c08 is the setting "fCombatLocationTargetRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c08[];
extern "C" void dtor_141764940();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047c60() throw(...) {
    AddSetting<GameSettings>(fCombatLocationTargetRadiusMin_Setting);
    crt_atexit(dtor_141764940);
}
