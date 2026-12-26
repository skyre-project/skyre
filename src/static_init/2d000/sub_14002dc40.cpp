// name: Setting_fPickPocketAmountBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a11f0 is the setting "fPickPocketAmountBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a11f0[];
extern "C" void dtor_141754220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dc40() throw(...) {
    AddSetting<GameSettings>(desc_1420a11f0);
    atexit(dtor_141754220);
}
