// name: Setting_fGrabMaxWeightWalking_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9540 is the setting "fGrabMaxWeightWalking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9540[];
extern "C" void dtor_1417702e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a170() throw(...) {
    AddSetting<GameSettings>(fGrabMaxWeightWalking_Setting);
    atexit(dtor_1417702e0);
}
