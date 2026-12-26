// name: Setting_sAttributeDamaged_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af888 is the setting "sAttributeDamaged")
#include "types/SettingInit.h"
extern "C" char DAT_1420af888[];
extern "C" void dtor_14177c590();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ce70() throw(...) {
    AddSetting<GameSettings>(DAT_1420af888);
    atexit(dtor_14177c590);
}
