// name: Setting_fPickLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc30 is the setting "fPickLevelBase")
#include "types/SettingInit.h"
extern "C" char desc_14209fc30[];
extern "C" void dtor_141754040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d940() throw(...) {
    AddSetting<GameSettings>(desc_14209fc30);
    atexit(dtor_141754040);
}
