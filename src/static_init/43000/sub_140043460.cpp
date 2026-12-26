// name: Setting_fAIRangedWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a43b0 is the setting "fAIRangedWeaponMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a43b0[];
extern "C" void dtor_141761c40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043460() throw(...) {
    AddSetting<GameSettings>(desc_1420a43b0);
    atexit(dtor_141761c40);
}
