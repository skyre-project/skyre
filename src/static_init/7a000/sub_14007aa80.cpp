// name: Setting_sReportModCat_Impersonation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0248 is the setting "sReportModCat_Impersonation")
#include "types/SettingInit.h"
extern "C" char desc_1420b0248[];
extern "C" void dtor_1417862c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007aa80() throw(...) {
    AddSetting<GameSettings>(desc_1420b0248);
    atexit(dtor_1417862c0);
}
