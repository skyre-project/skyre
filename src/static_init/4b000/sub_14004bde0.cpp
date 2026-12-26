// name: Setting_fGunSpreadCondMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7668 is the setting "fGunSpreadCondMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7668[];
extern "C" void dtor_141767230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bde0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7668);
    atexit(dtor_141767230);
}
