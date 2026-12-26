// name: Setting_fArrowMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a64f8 is the setting "fArrowMaxDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a64f8[];
extern "C" void dtor_1417621e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043d60() throw(...) {
    AddSetting<GameSettings>(desc_1420a64f8);
    atexit(dtor_1417621e0);
}
