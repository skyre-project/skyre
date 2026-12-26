// name: Setting_fVATSMaxEngageDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad920 is the setting "fVATSMaxEngageDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420ad920[];
extern "C" void dtor_14177b370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b4f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad920);
    atexit(dtor_14177b370);
}
