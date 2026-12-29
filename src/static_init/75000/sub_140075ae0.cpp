// name: Setting_sNoItemsToRepair_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad470 is the setting "sNoItemsToRepair")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad470[];
extern "C" void dtor_1417829e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075ae0() throw(...) {
    AddSetting<GameSettings>(sNoItemsToRepair_Setting);
    crt_atexit(dtor_1417829e0);
}
