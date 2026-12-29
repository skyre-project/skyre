// name: Setting_sConfirmNew_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3d0 is the setting "sConfirmNew")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae3d0[];
extern "C" void dtor_14177d7b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e7d0() throw(...) {
    AddSetting<GameSettings>(sConfirmNew_Setting);
    atexit(dtor_14177d7b0);
}
