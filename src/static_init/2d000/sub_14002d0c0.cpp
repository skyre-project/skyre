// name: Setting_fLightRecalcTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed00 is the setting "fLightRecalcTimer")
#include "types/SettingInit.h"
extern "C" char desc_14209ed00[];
extern "C" void dtor_141753af0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d0c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ed00);
    atexit(dtor_141753af0);
}
