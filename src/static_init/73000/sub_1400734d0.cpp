// name: Setting_sLackRequiredSkillToImprove_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afdf8 is the setting "sLackRequiredSkillToImprove")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afdf8[];
extern "C" void dtor_141780eb0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400734d0() throw(...) {
    AddSetting<GameSettings>(sLackRequiredSkillToImprove_Setting);
    crt_atexit(dtor_141780eb0);
}
