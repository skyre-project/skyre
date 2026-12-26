// name: Setting_sContainerStealChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aec28 is the setting "sContainerStealChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420aec28[];
extern "C" void dtor_14177db20();
extern "C" int atexit(void (*)());

extern "C" void sub_14006eca0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aec28);
    atexit(dtor_14177db20);
}
