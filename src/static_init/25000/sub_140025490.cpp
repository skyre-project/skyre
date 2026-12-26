// name: Setting_fStarsRotateXAxis_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e880 is the setting "fStarsRotateXAxis")
#include "types/SettingInit.h"
extern "C" char g_14209e880[];
extern "C" void dtor_14174ed50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025490() throw(...) {
    AddSetting<GameSettings>(g_14209e880);
    atexit(dtor_14174ed50);
}
