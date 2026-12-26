// name: Setting_sReportModCat_Explicit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0218 is the setting "sReportModCat_Explicit")
#include "types/SettingInit.h"
extern "C" char desc_1420b0218[];
extern "C" void dtor_1417861d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a930() throw(...) {
    AddSetting<GameSettings>(desc_1420b0218);
    atexit(dtor_1417861d0);
}
