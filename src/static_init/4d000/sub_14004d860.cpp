// name: Setting_fMeleeSweepViewAngleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a28 is the setting "fMeleeSweepViewAngleMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4a28[];
extern "C" void dtor_1417682c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d860() throw(...) {
    AddSetting<GameSettings>(desc_1420a4a28);
    atexit(dtor_1417682c0);
}
