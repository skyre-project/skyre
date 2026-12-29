// name: Setting_sEnchantmentsLearned_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420affd8 is the setting "sEnchantmentsLearned")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420affd8[];
extern "C" void dtor_14177f060();
extern "C" int atexit(void (*)());

extern "C" void sub_140070a60() throw(...) {
    AddSetting<GameSettings>(sEnchantmentsLearned_Setting);
    atexit(dtor_14177f060);
}
