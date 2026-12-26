// name: Setting_sVerletCape_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079d90 is the setting "sVerletCape")
#include "types/SettingInit.h"
extern "C" char g_142079d90[];
extern "C" void dtor_141743620();
extern "C" int atexit(void (*)());

extern "C" void sub_140012790() throw(...) {
    AddSetting<GameSettings>(g_142079d90);
    atexit(dtor_141743620);
}
