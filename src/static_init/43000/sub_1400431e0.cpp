// name: Setting_fAIPowerAttackCreatureChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5238 is the setting "fAIPowerAttackCreatureChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a5238[];
extern "C" void dtor_141761ab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400431e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5238);
    atexit(dtor_141761ab0);
}
