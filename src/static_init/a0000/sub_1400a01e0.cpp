// name: Setting_iScreenShotIndex_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b6468 is the setting "iScreenShotIndex:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b6468[];
extern "C" void dtor_141797ac0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a01e0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b6468);
    atexit(dtor_141797ac0);
}
