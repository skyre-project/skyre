// name: Setting_sInvalidTagString_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cc58 is the setting "sInvalidTagString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cc58[];
extern "C" void Setting_sInvalidTagString_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020ff0() throw(...) {
    AddSetting<GameSettings>(sInvalidTagString_Setting);
    crt_atexit(Setting_sInvalidTagString_AtExit);
}
