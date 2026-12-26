// name: Setting_fAIAcquireObjectDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f870 is the setting "fAIAcquireObjectDistance")
#include "types/SettingInit.h"
extern "C" char g_14209f870[];
extern "C" void dtor_14174f220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025c40() throw(...) {
    AddSetting<GameSettings>(g_14209f870);
    atexit(dtor_14174f220);
}
