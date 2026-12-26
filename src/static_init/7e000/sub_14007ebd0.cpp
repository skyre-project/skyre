// name: Setting_fBlinkDelayMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0388 is the setting "fBlinkDelayMax")
#include "types/SettingInit.h"
extern "C" char desc_1420b0388[];
extern "C" void dtor_1417890d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007ebd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0388);
    atexit(dtor_1417890d0);
}
