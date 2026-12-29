// name: Setting_fImpactShaderMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4e8 is the setting "fImpactShaderMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa4e8[];
extern "C" void dtor_141770510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a4f0() throw(...) {
    AddSetting<GameSettings>(fImpactShaderMaxDistance_Setting);
    atexit(dtor_141770510);
}
