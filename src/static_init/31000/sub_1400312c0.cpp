// name: Setting_fSurvNormalBodyBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1448 is the setting "fSurvNormalBodyBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1448[];
extern "C" void dtor_141756430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400312c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1448);
    atexit(dtor_141756430);
}
