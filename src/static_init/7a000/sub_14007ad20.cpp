// name: Setting_sReportModCat_Spam_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b02d8 is the setting "sReportModCat_Spam")
#include "types/SettingInit.h"
extern "C" char desc_1420b02d8[];
extern "C" void dtor_1417864a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ad20() throw(...) {
    AddSetting<GameSettings>(desc_1420b02d8);
    atexit(dtor_1417864a0);
}
