// name: Setting_sNoTalkFleeing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af750 is the setting "sNoTalkFleeing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af750[];
extern "C" void dtor_1417830c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076480() throw(...) {
    AddSetting<GameSettings>(sNoTalkFleeing_Setting);
    crt_atexit(dtor_1417830c0);
}
