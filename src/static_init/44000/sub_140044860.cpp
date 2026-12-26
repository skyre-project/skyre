// name: Setting_fBlockScoreNoShieldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5cb8 is the setting "fBlockScoreNoShieldMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a5cb8[];
extern "C" void dtor_1417628c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044860() throw(...) {
    AddSetting<GameSettings>(desc_1420a5cb8);
    atexit(dtor_1417628c0);
}
