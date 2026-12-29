// name: Setting_fExplosionImageSpaceSwapPower_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cc0 is the setting "fExplosionImageSpaceSwapPower")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9cc0[];
extern "C" void dtor_14176fbb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400595f0() throw(...) {
    AddSetting<GameSettings>(fExplosionImageSpaceSwapPower_Setting);
    atexit(dtor_14176fbb0);
}
