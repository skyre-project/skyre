// name: Setting_fSurvWarmBodyBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a14a8 is the setting "fSurvWarmBodyBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a14a8[];
extern "C" void dtor_1417565c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031540() throw(...) {
    AddSetting<GameSettings>(desc_1420a14a8);
    atexit(dtor_1417565c0);
}
