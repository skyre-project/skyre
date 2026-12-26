// name: Setting_sEnchantMenuDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afed0 is the setting "sEnchantMenuDescription")
#include "types/SettingInit.h"
extern "C" char DAT_1420afed0[];
extern "C" void dtor_14177eed0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070830() throw(...) {
    AddSetting<GameSettings>(DAT_1420afed0);
    atexit(dtor_14177eed0);
}
