// name: Setting_fPersuasionAccuracyMaxSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9030 is the setting "fPersuasionAccuracyMaxSelect")
#include "types/SettingInit.h"
extern "C" char g_1420a9030[];
extern "C" void dtor_1417728b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ddf0() throw(...) {
    AddSetting<GameSettings>(g_1420a9030);
    atexit(dtor_1417728b0);
}
