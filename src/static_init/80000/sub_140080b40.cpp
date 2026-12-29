// name: Setting_fUpdateBudget_Trees_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0a60 is the setting "fUpdateBudget:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a60[];
extern "C" void dtor_14178a4f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080b40() throw(...) {
    AddSetting<IniSettings>(fUpdateBudget_Trees_Setting);
    crt_atexit(dtor_14178a4f0);
}
