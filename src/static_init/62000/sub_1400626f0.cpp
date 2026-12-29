// name: Setting_iClassNightblade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a68 is the setting "iClassNightblade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a68[];
extern "C" void dtor_1417756f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400626f0() throw(...) {
    AddSetting<GameSettings>(iClassNightblade_Setting);
    atexit(dtor_1417756f0);
}
