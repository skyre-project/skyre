// name: Setting_fRumbleStruckStrength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9780 is the setting "fRumbleStruckStrength")
#include "types/SettingInit.h"
extern "C" char g_1420a9780[];
extern "C" void dtor_1417739e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f970() throw(...) {
    AddSetting<GameSettings>(g_1420a9780);
    atexit(dtor_1417739e0);
}
