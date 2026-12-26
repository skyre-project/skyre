// name: Setting_fArrowMinPower_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7428 is the setting "fArrowMinPower")
#include "types/SettingInit.h"
extern "C" char Setting_fArrowMinPower[];
extern "C" void dtor_1417622d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043ee0() throw(...) {
    AddSetting<GameSettings>(Setting_fArrowMinPower);
    atexit(dtor_1417622d0);
}
