// name: Setting_sLearningEnchantments_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420affc0 is the setting "sLearningEnchantments")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420affc0[];
extern "C" void dtor_141781040();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073700() throw(...) {
    AddSetting<GameSettings>(sLearningEnchantments_Setting);
    crt_atexit(dtor_141781040);
}
