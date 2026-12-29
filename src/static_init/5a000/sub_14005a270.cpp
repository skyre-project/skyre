// name: Setting_fHorseMountOffsetX_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b08 is the setting "fHorseMountOffsetX")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b08[];
extern "C" void dtor_141770380();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a270() throw(...) {
    AddSetting<GameSettings>(fHorseMountOffsetX_Setting);
    atexit(dtor_141770380);
}
