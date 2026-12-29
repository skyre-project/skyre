// name: Setting_sNoChargeItems_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad518 is the setting "sNoChargeItems")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad518[];
extern "C" void dtor_1417825d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075530() throw(...) {
    AddSetting<GameSettings>(sNoChargeItems_Setting);
    crt_atexit(dtor_1417825d0);
}
