// name: Setting_fCombatCircleDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e20 is the setting "fCombatCircleDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e20[];
extern "C" void dtor_14175a300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037310() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e20);
    atexit(dtor_14175a300);
}
