// name: Setting_fInventoryLightRadius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbb58 is the setting "fInventoryLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb58[];
extern "C" void dtor_1417aa880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bf160() throw(...) {
    AddSetting<IniSettings>(fInventoryLightRadius_Interface_Setting);
    atexit(dtor_1417aa880);
}
