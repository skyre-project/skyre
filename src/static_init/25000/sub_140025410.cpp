// name: Setting_fStarsRotateDays_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e868 is the setting "fStarsRotateDays")
#include "types/SettingInit.h"
extern "C" char g_14209e868[];
extern "C" void dtor_14174ed00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025410() throw(...) {
    AddSetting<GameSettings>(g_14209e868);
    atexit(dtor_14174ed00);
}
