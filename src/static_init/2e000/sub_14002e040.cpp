// name: Setting_fPickPocketWeightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1250 is the setting "fPickPocketWeightMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1250[];
extern "C" void dtor_1417544a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e040() throw(...) {
    AddSetting<GameSettings>(desc_1420a1250);
    atexit(dtor_1417544a0);
}
