// name: Setting_fCombatCoverAvoidTargetRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2720 is the setting "fCombatCoverAvoidTargetRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a2720[];
extern "C" void dtor_14175a710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037990() throw(...) {
    AddSetting<GameSettings>(desc_1420a2720);
    atexit(dtor_14175a710);
}
