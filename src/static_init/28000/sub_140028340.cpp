// name: Setting_fAISocialchanceForConversationInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ea48 is the setting "fAISocialchanceForConversationInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea48[];
extern "C" void dtor_141750a80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028340() throw(...) {
    AddSetting<GameSettings>(fAISocialchanceForConversationInterior_Setting);
    crt_atexit(dtor_141750a80);
}
