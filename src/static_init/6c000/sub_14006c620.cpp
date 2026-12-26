// name: Setting_sAlchemy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b00e0 is the setting "sAlchemy")
#include "types/SettingInit.h"
extern "C" char desc_1420b00e0[];
extern "C" void dtor_14177bfa0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c620() throw(...) {
    AddSetting<GameSettings>(desc_1420b00e0);
    atexit(dtor_14177bfa0);
}
