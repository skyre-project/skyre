// name: Setting_sRequirements_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa68 is the setting "sRequirements")
#include "types/SettingInit.h"
extern "C" char desc_1420afa68[];
extern "C" void dtor_141786590();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ae70() throw(...) {
    AddSetting<GameSettings>(desc_1420afa68);
    atexit(dtor_141786590);
}
