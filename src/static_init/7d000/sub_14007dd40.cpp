// name: Setting_sUse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed90 is the setting "sUse")
#include "types/SettingInit.h"
extern "C" char desc_1420aed90[];
extern "C" void dtor_141788700();
extern "C" int atexit(void (*)());

extern "C" void sub_14007dd40() throw(...) {
    AddSetting<GameSettings>(desc_1420aed90);
    atexit(dtor_141788700);
}
