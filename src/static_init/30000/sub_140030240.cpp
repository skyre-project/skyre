// name: Setting_fSneakEquippedWeightBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb80 is the setting "fSneakEquippedWeightBase")
#include "types/SettingInit.h"
extern "C" char desc_14209eb80[];
extern "C" void dtor_1417559e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030240() throw(...) {
    AddSetting<GameSettings>(desc_14209eb80);
    atexit(dtor_1417559e0);
}
