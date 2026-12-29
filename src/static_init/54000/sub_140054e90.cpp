// name: Setting_iArrowInventoryChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a63d8 is the setting "iArrowInventoryChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63d8[];
extern "C" void dtor_14176cd20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054e90() throw(...) {
    AddSetting<GameSettings>(iArrowInventoryChance_Setting);
    crt_atexit(dtor_14176cd20);
}
