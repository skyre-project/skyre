// name: Setting_fPickNumBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fb88 is the setting "fPickNumBase")
#include "types/SettingInit.h"
extern "C" char desc_14209fb88[];
extern "C" void dtor_1417540e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002da40() throw(...) {
    AddSetting<GameSettings>(desc_14209fb88);
    atexit(dtor_1417540e0);
}
