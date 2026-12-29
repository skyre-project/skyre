// name: Setting_sFailSpendSoul_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af000 is the setting "sFailSpendSoul")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af000[];
extern "C" void dtor_14177f330();
extern "C" int atexit(void (*)());

extern "C" void sub_140070e50() throw(...) {
    AddSetting<GameSettings>(sFailSpendSoul_Setting);
    atexit(dtor_14177f330);
}
