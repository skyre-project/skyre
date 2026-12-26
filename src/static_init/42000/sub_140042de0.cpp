// name: Setting_fAIFleeConfMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4428 is the setting "fAIFleeConfMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4428[];
extern "C" void dtor_141761830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042de0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4428);
    atexit(dtor_141761830);
}
