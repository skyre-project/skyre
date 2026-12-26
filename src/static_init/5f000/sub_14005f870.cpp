// name: Setting_fRumbleShakeRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9828 is the setting "fRumbleShakeRadiusMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9828[];
extern "C" void dtor_141773940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f870() throw(...) {
    AddSetting<GameSettings>(g_1420a9828);
    atexit(dtor_141773940);
}
