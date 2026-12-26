// name: Setting_sReportModCat_Profanity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0278 is the setting "sReportModCat_Profanity")
#include "types/SettingInit.h"
extern "C" char desc_1420b0278[];
extern "C" void dtor_141786360();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ab60() throw(...) {
    AddSetting<GameSettings>(desc_1420b0278);
    atexit(dtor_141786360);
}
