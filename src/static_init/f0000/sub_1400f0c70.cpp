// name: Setting_fFindClosestEdgesRadius_BSPathing_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3d40 is the setting "fFindClosestEdgesRadius:BSPathing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3d40[];
extern "C" void dtor_1417b5b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f0c70() throw(...) {
    AddSetting<IniSettings>(fFindClosestEdgesRadius_BSPathing_Setting);
    atexit(dtor_1417b5b60);
}
