// name: Setting_fTriggerAvoidPlayerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eeb0 is the setting "fTriggerAvoidPlayerDistance")
#include "types/SettingInit.h"
extern "C" char desc_14209eeb0[];
extern "C" void dtor_1417567f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400318c0() throw(...) {
    AddSetting<GameSettings>(desc_14209eeb0);
    atexit(dtor_1417567f0);
}
