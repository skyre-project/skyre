// name: Setting_fArrowOptimalDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a64e0 is the setting "fArrowOptimalDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a64e0[];
extern "C" void dtor_1417623c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044060() throw(...) {
    AddSetting<GameSettings>(desc_1420a64e0);
    atexit(dtor_1417623c0);
}
