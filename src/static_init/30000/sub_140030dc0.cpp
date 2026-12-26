// name: Setting_fSpellCastingDetectionMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0578 is the setting "fSpellCastingDetectionMod")
#include "types/SettingInit.h"
extern "C" char desc_1420a0578[];
extern "C" void dtor_141756110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030dc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0578);
    atexit(dtor_141756110);
}
