// name: Setting_sRemoveItemfromInventory_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe98 is the setting "sRemoveItemfromInventory")
#include "types/SettingInit.h"
extern "C" char desc_1420abe98[];
extern "C" void dtor_141785eb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a4d0() throw(...) {
    AddSetting<GameSettings>(desc_1420abe98);
    atexit(dtor_141785eb0);
}
