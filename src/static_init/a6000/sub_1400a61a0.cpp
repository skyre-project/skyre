// name: Setting_iFlyingMountSlowestQueuedRefCount_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7578 is the setting "iFlyingMountSlowestQueuedRefCount:GENERAL")
#include "types/SettingInit.h"
extern "C" char desc_1420b7578[];
extern "C" void dtor_14179c850();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a61a0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7578);
    atexit(dtor_14179c850);
}
