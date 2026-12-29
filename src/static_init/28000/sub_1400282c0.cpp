// name: Setting_fAISocialchanceForConversation_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f8b8 is the setting "fAISocialchanceForConversation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f8b8[];
extern "C" void dtor_141750a30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400282c0() throw(...) {
    AddSetting<GameSettings>(fAISocialchanceForConversation_Setting);
    crt_atexit(dtor_141750a30);
}
