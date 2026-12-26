// name: Setting_fPickPocketMinChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1268 is the setting "fPickPocketMinChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1268[];
extern "C" void dtor_141754360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002de40() throw(...) {
    AddSetting<GameSettings>(desc_1420a1268);
    atexit(dtor_141754360);
}
