// name: Setting_iClassBattlemage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a20 is the setting "iClassBattlemage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a20[];
extern "C" void dtor_1417754c0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400623e0() throw(...) {
    AddSetting<GameSettings>(iClassBattlemage_Setting);
    atexit(dtor_1417754c0);
}
