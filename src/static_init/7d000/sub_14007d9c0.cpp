// name: Setting_sTo_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd30 is the setting "sTo")
#include "types/SettingInit.h"
extern "C" char desc_1420abd30[];
extern "C" void dtor_141788480();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d9c0() throw(...) {
    AddSetting<GameSettings>(desc_1420abd30);
    atexit(dtor_141788480);
}
