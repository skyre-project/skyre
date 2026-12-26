// name: Setting_fStatsCameraNearDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb68 is the setting "fStatsCameraNearDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb68[];
extern "C" void dtor_14177ace0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006aa70() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb68);
    atexit(dtor_14177ace0);
}
