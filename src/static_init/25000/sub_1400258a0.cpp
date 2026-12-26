// name: Setting_fSunReduceGlareSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e928 is the setting "fSunReduceGlareSpeed")
#include "types/SettingInit.h"
extern "C" char g_14209e928[];
extern "C" void dtor_14174efe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400258a0() throw(...) {
    AddSetting<GameSettings>(g_14209e928);
    atexit(dtor_14174efe0);
}
