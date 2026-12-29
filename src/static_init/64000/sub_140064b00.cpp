// name: Setting_fConcussionTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8b0 is the setting "fConcussionTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab8b0[];
extern "C" void dtor_141777090();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064b00() throw(...) {
    AddSetting<GameSettings>(fConcussionTimer_Setting);
    crt_atexit(dtor_141777090);
}
