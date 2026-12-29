// name: Setting_fAILockDoorsSeenRecentlySeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a02a8 is the setting "fAILockDoorsSeenRecentlySeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a02a8[];
extern "C" void dtor_1417501c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027540() throw(...) {
    AddSetting<GameSettings>(fAILockDoorsSeenRecentlySeconds_Setting);
    crt_atexit(dtor_1417501c0);
}
