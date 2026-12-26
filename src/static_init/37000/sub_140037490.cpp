// name: Setting_fCombatCircleMinDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e50 is the setting "fCombatCircleMinDistanceMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e50[];
extern "C" void dtor_14175a3f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037490() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e50);
    atexit(dtor_14175a3f0);
}
