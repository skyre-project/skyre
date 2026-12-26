// name: Setting_sSoulGem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff18 is the setting "sSoulGem")
#include "types/SettingInit.h"
extern "C" char desc_1420aff18[];
extern "C" void dtor_141787a30();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cb50() throw(...) {
    AddSetting<GameSettings>(desc_1420aff18);
    atexit(dtor_141787a30);
}
