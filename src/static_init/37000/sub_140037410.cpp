// name: Setting_fCombatCircleDistantChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e98 is the setting "fCombatCircleDistantChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e98[];
extern "C" void dtor_14175a3a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037410() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e98);
    atexit(dtor_14175a3a0);
}
