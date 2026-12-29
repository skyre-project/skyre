// name: Setting_fImpactShaderMaxMagnitude_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa518 is the setting "fImpactShaderMaxMagnitude")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa518[];
extern "C" void dtor_141770560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a570() throw(...) {
    AddSetting<GameSettings>(fImpactShaderMaxMagnitude_Setting);
    atexit(dtor_141770560);
}
