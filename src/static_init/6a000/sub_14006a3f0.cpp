// name: Setting_fMinBuyMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aead8 is the setting "fMinBuyMult")
#include "types/SettingInit.h"
extern "C" char desc_1420aead8[];
extern "C" void dtor_14177a8d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a3f0() throw(...) {
    AddSetting<GameSettings>(desc_1420aead8);
    atexit(dtor_14177a8d0);
}
