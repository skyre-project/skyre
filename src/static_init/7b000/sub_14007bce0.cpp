// name: Setting_sScrollEquipped_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac138 is the setting "sScrollEquipped")
#include "types/SettingInit.h"
extern "C" char desc_1420ac138[];
extern "C" void dtor_141786fe0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bce0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac138);
    atexit(dtor_141786fe0);
}
