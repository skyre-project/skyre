// name: Setting_fWortStrMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab100 is the setting "fWortStrMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab100[];
extern "C" void dtor_141779de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069380() throw(...) {
    AddSetting<GameSettings>(desc_1420ab100);
    atexit(dtor_141779de0);
}
