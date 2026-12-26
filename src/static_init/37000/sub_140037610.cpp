// name: Setting_fCombatCircleViewConeAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e38 is the setting "fCombatCircleViewConeAngle")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e38[];
extern "C" void dtor_14175a4e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037610() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e38);
    atexit(dtor_14175a4e0);
}
