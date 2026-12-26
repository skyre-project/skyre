// name: Setting_fPerceptionMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0848 is the setting "fPerceptionMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0848[];
extern "C" void dtor_141753ff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d8c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0848);
    atexit(dtor_141753ff0);
}
