// name: Setting_fBeamWidthDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6bb8 is the setting "fBeamWidthDefault")
#include "types/SettingInit.h"
extern "C" char desc_1420a6bb8[];
extern "C" void dtor_141762730();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400445e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6bb8);
    atexit(dtor_141762730);
}
