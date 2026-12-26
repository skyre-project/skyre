// name: Setting_fSpellCastingDetectionHitActorMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0590 is the setting "fSpellCastingDetectionHitActorMod")
#include "types/SettingInit.h"
extern "C" char desc_1420a0590[];
extern "C" void dtor_1417560c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030d40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0590);
    atexit(dtor_1417560c0);
}
