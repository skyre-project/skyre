// name: Setting_fCombatAbsoluteMaxRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a40 is the setting "fCombatAbsoluteMaxRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4a40[];
extern "C" void dtor_141763040();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045460() throw(...) {
    AddSetting<GameSettings>(fCombatAbsoluteMaxRangeMult_Setting);
    crt_atexit(dtor_141763040);
}
