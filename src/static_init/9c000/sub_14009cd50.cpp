// name: Setting_fScopeScissorAmount_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b60f8 is the setting "fScopeScissorAmount:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b60f8[];
extern "C" void dtor_141795c70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009cd50() throw(...) {
    AddSetting<IniSettings>(desc_1420b60f8);
    atexit(dtor_141795c70);
}
