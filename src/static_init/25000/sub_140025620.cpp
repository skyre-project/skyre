// name: Setting_fSunAlphaTransTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e940 is the setting "fSunAlphaTransTime")
#include "types/SettingInit.h"
extern "C" char g_14209e940[];
extern "C" void dtor_14174ee50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025620() throw(...) {
    AddSetting<GameSettings>(g_14209e940);
    atexit(dtor_14174ee50);
}
