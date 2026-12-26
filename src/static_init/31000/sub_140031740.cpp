// name: Setting_fTakeBackTimerSetting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0788 is the setting "fTakeBackTimerSetting")
#include "types/SettingInit.h"
extern "C" char desc_1420a0788[];
extern "C" void dtor_141756700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031740() throw(...) {
    AddSetting<GameSettings>(desc_1420a0788);
    atexit(dtor_141756700);
}
