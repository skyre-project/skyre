// name: Setting_fKnockdownAgilBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7200 is the setting "fKnockdownAgilBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7200[];
extern "C" void dtor_141767f50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d2e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7200);
    atexit(dtor_141767f50);
}
