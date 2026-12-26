// name: Setting_sYes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abc88 is the setting "sYes")
#include "types/SettingInit.h"
extern "C" char desc_1420abc88[];
extern "C" void dtor_141788f20();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e8a0() throw(...) {
    AddSetting<GameSettings>(desc_1420abc88);
    atexit(dtor_141788f20);
}
