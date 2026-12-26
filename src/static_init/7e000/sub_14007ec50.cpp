// name: Setting_fBlinkDelayMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0370 is the setting "fBlinkDelayMin")
#include "types/SettingInit.h"
extern "C" char desc_1420b0370[];
extern "C" void dtor_141789120();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007ec50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0370);
    atexit(dtor_141789120);
}
