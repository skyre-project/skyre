// name: Setting_fPickPocketAmountMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1208 is the setting "fPickPocketAmountMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1208[];
extern "C" void dtor_141754270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dcc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1208);
    atexit(dtor_141754270);
}
