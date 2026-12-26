// name: Setting_fCombatCircleMinMovementDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e68 is the setting "fCombatCircleMinMovementDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e68[];
extern "C" void dtor_14175a490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037590() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e68);
    atexit(dtor_14175a490);
}
