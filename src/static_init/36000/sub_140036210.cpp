// name: Setting_fCombatBashTargetBlockingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1790 is the setting "fCombatBashTargetBlockingMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1790[];
extern "C" void dtor_141759860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036210() throw(...) {
    AddSetting<GameSettings>(desc_1420a1790);
    atexit(dtor_141759860);
}
