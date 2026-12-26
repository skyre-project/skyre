// name: Setting_sSmithingMenuDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afdb0 is the setting "sSmithingMenuDescription")
#include "types/SettingInit.h"
extern "C" char desc_1420afdb0[];
extern "C" void dtor_1417877b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007c7d0() throw(...) {
    AddSetting<GameSettings>(desc_1420afdb0);
    atexit(dtor_1417877b0);
}
