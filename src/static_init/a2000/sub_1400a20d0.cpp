// name: Setting_fVerticalCapsuleOffset_Verlet_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6de8 is the setting "fVerticalCapsuleOffset:Verlet")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6de8[];
extern "C" void dtor_141799420();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a20d0() throw(...) {
    AddSetting<IniSettings>(fVerticalCapsuleOffset_Verlet_Setting);
    atexit(dtor_141799420);
}
