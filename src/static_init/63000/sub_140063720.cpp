// name: Setting_iPerkHeavyArmorJumpSum_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a89d0 is the setting "iPerkHeavyArmorJumpSum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a89d0[];
extern "C" void dtor_141776280();
extern "C" int atexit(void (*)());

extern "C" void sub_140063720() throw(...) {
    AddSetting<GameSettings>(iPerkHeavyArmorJumpSum_Setting);
    atexit(dtor_141776280);
}
