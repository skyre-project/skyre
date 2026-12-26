// name: Setting_sFailSpendSoul_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af000 is the setting "sFailSpendSoul")
#include "types/SettingInit.h"
extern "C" char DAT_1420af000[];
extern "C" void dtor_14177f330();
extern "C" int atexit(void (*)());

extern "C" void sub_140070e50() throw(...) {
    AddSetting<GameSettings>(DAT_1420af000);
    atexit(dtor_14177f330);
}
