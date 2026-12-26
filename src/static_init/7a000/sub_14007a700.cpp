// name: Setting_sRepairCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad428 is the setting "sRepairCost")
#include "types/SettingInit.h"
extern "C" char desc_1420ad428[];
extern "C" void dtor_141786040();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a700() throw(...) {
    AddSetting<GameSettings>(desc_1420ad428);
    atexit(dtor_141786040);
}
