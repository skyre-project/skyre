// name: Setting_sAutoLoading_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac510 is the setting "sAutoLoading")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac510[];
extern "C" void dtor_14177c6d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d030() throw(...) {
    AddSetting<GameSettings>(sAutoLoading_Setting);
    atexit(dtor_14177c6d0);
}
