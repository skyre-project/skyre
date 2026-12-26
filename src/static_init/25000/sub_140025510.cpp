// name: Setting_fStarsRotateYAxis_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e898 is the setting "fStarsRotateYAxis")
#include "types/SettingInit.h"
extern "C" char g_14209e898[];
extern "C" void dtor_14174eda0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025510() throw(...) {
    AddSetting<GameSettings>(g_14209e898);
    atexit(dtor_14174eda0);
}
