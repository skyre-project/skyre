// name: Setting_fHUDCompassLocationMaxDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add88 is the setting "fHUDCompassLocationMaxDist")
#include "types/SettingInit.h"
extern "C" char desc_1420add88[];
extern "C" void dtor_14177a790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a1f0() throw(...) {
    AddSetting<GameSettings>(desc_1420add88);
    atexit(dtor_14177a790);
}
