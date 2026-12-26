// name: Setting_fImpactShaderMinMagnitude_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa500 is the setting "fImpactShaderMinMagnitude")
#include "types/SettingInit.h"
extern "C" char g_1420aa500[];
extern "C" void dtor_1417705b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a5f0() throw(...) {
    AddSetting<GameSettings>(g_1420aa500);
    atexit(dtor_1417705b0);
}
