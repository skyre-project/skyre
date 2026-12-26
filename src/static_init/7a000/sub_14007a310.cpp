// name: Setting_sRead_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed48 is the setting "sRead")
#include "types/SettingInit.h"
extern "C" char desc_1420aed48[];
extern "C" void dtor_141785d70();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a310() throw(...) {
    AddSetting<GameSettings>(desc_1420aed48);
    atexit(dtor_141785d70);
}
