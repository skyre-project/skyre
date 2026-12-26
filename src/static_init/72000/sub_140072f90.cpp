// name: Setting_sItemTooHeavy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeaa8 is the setting "sItemTooHeavy")
#include "types/SettingInit.h"
extern "C" char DAT_1420aeaa8[];
extern "C" void dtor_141780af0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072f90() throw(...) {
    AddSetting<GameSettings>(DAT_1420aeaa8);
    crt_atexit(dtor_141780af0);
}
