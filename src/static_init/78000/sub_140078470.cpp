// name: Setting_sQuitEnchanting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff48 is the setting "sQuitEnchanting")
#include "types/SettingInit.h"
extern "C" char DAT_1420aff48[];
extern "C" void dtor_141784790();
extern "C" int atexit(void (*)());

extern "C" void sub_140078470() throw(...) {
    AddSetting<GameSettings>(DAT_1420aff48);
    atexit(dtor_141784790);
}
