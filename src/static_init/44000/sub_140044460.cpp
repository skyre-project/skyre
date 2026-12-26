// name: Setting_fAutoAimScreenPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a52e0 is the setting "fAutoAimScreenPercentage")
#include "types/SettingInit.h"
extern "C" char desc_1420a52e0[];
extern "C" void dtor_141762640();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044460() throw(...) {
    AddSetting<GameSettings>(desc_1420a52e0);
    atexit(dtor_141762640);
}
