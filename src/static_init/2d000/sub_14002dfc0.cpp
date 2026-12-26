// name: Setting_fPickPocketWeightBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1238 is the setting "fPickPocketWeightBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a1238[];
extern "C" void dtor_141754450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dfc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1238);
    atexit(dtor_141754450);
}
