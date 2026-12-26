// name: Setting_sRemoteActivation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca68 is the setting "sRemoteActivation")
#include "types/SettingInit.h"
extern "C" char desc_1420aca68[];
extern "C" void dtor_141785dc0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a380() throw(...) {
    AddSetting<GameSettings>(desc_1420aca68);
    atexit(dtor_141785dc0);
}
