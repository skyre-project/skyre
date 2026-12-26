// name: Setting_fSurvTorchBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1580 is the setting "fSurvTorchBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1580[];
extern "C" void dtor_141756570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400314c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1580);
    atexit(dtor_141756570);
}
