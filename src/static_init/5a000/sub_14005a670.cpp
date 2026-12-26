// name: Setting_fItemRepairCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9198 is the setting "fItemRepairCostMult")
#include "types/SettingInit.h"
extern "C" char g_1420a9198[];
extern "C" void dtor_141770600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a670() throw(...) {
    AddSetting<GameSettings>(g_1420a9198);
    atexit(dtor_141770600);
}
