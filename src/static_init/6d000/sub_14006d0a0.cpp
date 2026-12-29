// name: Setting_sAutoSaveDisabledDueToLackOfSpace_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac210 is the setting "sAutoSaveDisabledDueToLackOfSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac210[];
extern "C" void dtor_14177c720();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d0a0() throw(...) {
    AddSetting<GameSettings>(sAutoSaveDisabledDueToLackOfSpace_Setting);
    atexit(dtor_14177c720);
}
