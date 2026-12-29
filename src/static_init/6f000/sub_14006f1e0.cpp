// name: Setting_sCrosshair_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac738 is the setting "sCrosshair")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac738[];
extern "C" void dtor_14177dee0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f1e0() throw(...) {
    AddSetting<GameSettings>(sCrosshair_Setting);
    atexit(dtor_14177dee0);
}
