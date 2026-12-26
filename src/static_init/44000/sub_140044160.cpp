// name: Setting_fArrowWeakGravity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7470 is the setting "fArrowWeakGravity")
#include "types/SettingInit.h"
extern "C" char desc_1420a7470[];
extern "C" void dtor_141762460();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044160() throw(...) {
    AddSetting<GameSettings>(desc_1420a7470);
    atexit(dtor_141762460);
}
