// name: Setting_fArrowSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7308 is the setting "fArrowSpeedMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7308[];
extern "C" void dtor_141762410();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400440e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7308);
    atexit(dtor_141762410);
}
