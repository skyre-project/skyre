// name: Setting_fCombatRangedStandoffTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6990 is the setting "fCombatRangedStandoffTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6990[];
extern "C" void dtor_141765110();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400488e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6990);
    crt_atexit(dtor_141765110);
}
