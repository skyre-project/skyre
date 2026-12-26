// name: Setting_sRepairAllItems_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad458 is the setting "sRepairAllItems")
#include "types/SettingInit.h"
extern "C" char desc_1420ad458[];
extern "C" void dtor_141785ff0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a690() throw(...) {
    AddSetting<GameSettings>(desc_1420ad458);
    atexit(dtor_141785ff0);
}
