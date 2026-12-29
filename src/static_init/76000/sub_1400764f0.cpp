// name: Setting_sNoTalkUnConscious_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af738 is the setting "sNoTalkUnConscious")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af738[];
extern "C" void dtor_141783110();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400764f0() throw(...) {
    AddSetting<GameSettings>(sNoTalkUnConscious_Setting);
    crt_atexit(dtor_141783110);
}
