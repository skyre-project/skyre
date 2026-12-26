// name: Setting_fAICombatNoAreaEffectAllyDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a69c0 is the setting "fAICombatNoAreaEffectAllyDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a69c0[];
extern "C" void dtor_141761420();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042760() throw(...) {
    AddSetting<GameSettings>(desc_1420a69c0);
    atexit(dtor_141761420);
}
