// name: Setting_fDistancetoPlayerforConversations_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ea78 is the setting "fDistancetoPlayerforConversations")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea78[];
extern "C" void dtor_1417525b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002aec0() throw(...) {
    AddSetting<GameSettings>(fDistancetoPlayerforConversations_Setting);
    crt_atexit(dtor_1417525b0);
}
