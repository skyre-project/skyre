// name: Setting_fMotionBlur_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5490 is the setting "fMotionBlur")
#include "types/SettingInit.h"
extern "C" char desc_1420a5490[];
extern "C" void dtor_1417684f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dbe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5490);
    atexit(dtor_1417684f0);
}
