// name: Setting_fAIFleeConfBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4410 is the setting "fAIFleeConfBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a4410[];
extern "C" void dtor_1417617e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042d60() throw(...) {
    AddSetting<GameSettings>(desc_1420a4410);
    atexit(dtor_1417617e0);
}
