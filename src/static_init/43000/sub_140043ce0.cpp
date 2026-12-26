// name: Setting_fArrowGravityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7398 is the setting "fArrowGravityMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7398[];
extern "C" void dtor_141762190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043ce0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7398);
    atexit(dtor_141762190);
}
