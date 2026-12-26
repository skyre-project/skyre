// name: Setting_fMapQuestMarkerMinFadeAlpha_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9630 is the setting "fMapQuestMarkerMinFadeAlpha")
#include "types/SettingInit.h"
extern "C" char g_1420a9630[];
extern "C" void dtor_1417711e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b970() throw(...) {
    AddSetting<GameSettings>(g_1420a9630);
    atexit(dtor_1417711e0);
}
