// name: Setting_fWarningTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb20 is the setting "fWarningTimer")
#include "types/SettingInit.h"
extern "C" char desc_14209eb20[];
extern "C" void dtor_141756890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400319c0() throw(...) {
    AddSetting<GameSettings>(desc_14209eb20);
    atexit(dtor_141756890);
}
