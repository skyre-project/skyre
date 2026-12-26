// name: Setting_fArrowBowSlowMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a73f8 is the setting "fArrowBowSlowMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a73f8[];
extern "C" void dtor_141762050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043ae0() throw(...) {
    AddSetting<GameSettings>(desc_1420a73f8);
    atexit(dtor_141762050);
}
