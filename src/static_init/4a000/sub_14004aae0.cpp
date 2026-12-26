// name: Setting_fDeathForceMassMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a75f0 is the setting "fDeathForceMassMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a75f0[];
extern "C" void dtor_141766650();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004aae0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a75f0);
    crt_atexit(dtor_141766650);
}
