// name: Setting_sReportModCat_Harassment_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0230 is the setting "sReportModCat_Harassment")
#include "types/SettingInit.h"
extern "C" char desc_1420b0230[];
extern "C" void dtor_141786270();
extern "C" int atexit(void (*)());

extern "C" void sub_14007aa10() throw(...) {
    AddSetting<GameSettings>(desc_1420b0230);
    atexit(dtor_141786270);
}
