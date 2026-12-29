// name: Setting_sActionPointsPunch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ba8 is the setting "sActionPointsPunch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ba8[];
extern "C" void dtor_14178abd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081610() throw(...) {
    AddSetting<GameSettings>(sActionPointsPunch_Setting);
    crt_atexit(dtor_14178abd0);
}
