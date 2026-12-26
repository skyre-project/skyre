// name: Setting_sVATSMessageNoAmmo_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad968 is the setting "sVATSMessageNoAmmo")
#include "types/SettingInit.h"
extern "C" char desc_1420ad968[];
extern "C" void dtor_1417887a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007de20() throw(...) {
    AddSetting<GameSettings>(desc_1420ad968);
    atexit(dtor_1417887a0);
}
