// name: Setting_sRepairServicesTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3f8 is the setting "sRepairServicesTitle")
#include "types/SettingInit.h"
extern "C" char desc_1420ad3f8[];
extern "C" void dtor_1417860e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a7e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad3f8);
    atexit(dtor_1417860e0);
}
