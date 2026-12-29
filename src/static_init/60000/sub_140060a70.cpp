// name: Setting_fSubmergedLODDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a93d8 is the setting "fSubmergedLODDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a93d8[];
extern "C" void dtor_141774480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060a70() throw(...) {
    AddSetting<GameSettings>(fSubmergedLODDistance_Setting);
    atexit(dtor_141774480);
}
