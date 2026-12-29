// name: Setting_fHorseMountOffsetY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b20 is the setting "fHorseMountOffsetY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b20[];
extern "C" void dtor_1417703d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a2f0() throw(...) {
    AddSetting<GameSettings>(fHorseMountOffsetY_Setting);
    atexit(dtor_1417703d0);
}
