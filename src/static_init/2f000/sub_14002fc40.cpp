// name: Setting_fSmallBumpSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ef58 is the setting "fSmallBumpSpeed")
#include "types/SettingInit.h"
extern "C" char desc_14209ef58[];
extern "C" void dtor_141755620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fc40() throw(...) {
    AddSetting<GameSettings>(desc_14209ef58);
    atexit(dtor_141755620);
}
