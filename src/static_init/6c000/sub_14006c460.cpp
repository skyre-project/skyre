// name: Setting_sAddItemtoInventory_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe80 is the setting "sAddItemtoInventory")
#include "types/SettingInit.h"
extern "C" char desc_1420abe80[];
extern "C" void dtor_14177be60();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c460() throw(...) {
    AddSetting<GameSettings>(desc_1420abe80);
    atexit(dtor_14177be60);
}
