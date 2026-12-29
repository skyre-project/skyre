// name: Setting_iClassScout_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9990 is the setting "iClassScout")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9990[];
extern "C" void dtor_141775830();
extern "C" int atexit(void (*)());

extern "C" void sub_1400628b0() throw(...) {
    AddSetting<GameSettings>(iClassScout_Setting);
    atexit(dtor_141775830);
}
