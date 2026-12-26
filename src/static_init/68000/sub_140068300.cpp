// name: Setting_fModelReferenceEffectMaxWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9b8 is the setting "fModelReferenceEffectMaxWaitTime")
#include "types/SettingInit.h"
extern "C" char desc_1420ab9b8[];
extern "C" void dtor_141779390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068300() throw(...) {
    AddSetting<GameSettings>(desc_1420ab9b8);
    atexit(dtor_141779390);
}
