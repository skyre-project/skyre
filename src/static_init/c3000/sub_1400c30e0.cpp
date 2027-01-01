// name: Setting_iFavoriteItemQueueSize_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc680[];
extern "C" void dtor_1417acd30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c30e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc680);
    atexit(dtor_1417acd30);
}
