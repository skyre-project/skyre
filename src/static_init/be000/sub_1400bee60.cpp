// name: Setting_fInventoryLight2DimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbc30 is the setting "fInventoryLight2DimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc30[];
extern "C" void dtor_1417aa6a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bee60() throw(...) {
    AddSetting<IniSettings>(fInventoryLight2DimmerValue_Interface_Setting);
    atexit(dtor_1417aa6a0);
}
