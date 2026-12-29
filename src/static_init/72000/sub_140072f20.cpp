// name: Setting_sItemTooExpensive_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeac0 is the setting "sItemTooExpensive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeac0[];
extern "C" void dtor_141780aa0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072f20() throw(...) {
    AddSetting<GameSettings>(sItemTooExpensive_Setting);
    crt_atexit(dtor_141780aa0);
}
