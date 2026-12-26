// name: Setting_fUpdateBudgetMS_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bca50 is the setting "fUpdateBudgetMS:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bca50[];
extern "C" void dtor_1417add90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c4d20() throw(...) {
    AddSetting<IniSettings>(desc_1420bca50);
    atexit(dtor_1417add90);
}
