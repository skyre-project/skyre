// name: Setting_fResistArrestTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0818 is the setting "fResistArrestTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420a0818[];
extern "C" void dtor_141754a40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e940() throw(...) {
    AddSetting<GameSettings>(desc_1420a0818);
    atexit(dtor_141754a40);
}
