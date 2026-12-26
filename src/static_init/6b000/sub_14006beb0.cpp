// name: Setting_iInventoryAskQuantityAt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4e8 is the setting "iInventoryAskQuantityAt")
#include "types/SettingInit.h"
extern "C" char desc_1420ad4e8[];
extern "C" void dtor_14177ba50();
extern "C" int atexit(void (*)());

extern "C" void sub_14006beb0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad4e8);
    atexit(dtor_14177ba50);
}
