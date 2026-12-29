// name: Setting_sEnchantDeconstructMenuDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afff0 is the setting "sEnchantDeconstructMenuDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afff0[];
extern "C" void dtor_14177ede0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400706e0() throw(...) {
    AddSetting<GameSettings>(sEnchantDeconstructMenuDescription_Setting);
    atexit(dtor_14177ede0);
}
