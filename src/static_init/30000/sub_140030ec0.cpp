// name: Setting_fSummonedCreatureFadeOutSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f258 is the setting "fSummonedCreatureFadeOutSeconds")
#include "types/SettingInit.h"
extern "C" char desc_14209f258[];
extern "C" void dtor_1417561b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030ec0() throw(...) {
    AddSetting<GameSettings>(desc_14209f258);
    atexit(dtor_1417561b0);
}
