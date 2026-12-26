// name: Setting_fObjectMotionBlur_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a54a8 is the setting "fObjectMotionBlur")
#include "types/SettingInit.h"
extern "C" char desc_1420a54a8[];
extern "C" void dtor_1417686d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dee0() throw(...) {
    AddSetting<GameSettings>(desc_1420a54a8);
    atexit(dtor_1417686d0);
}
