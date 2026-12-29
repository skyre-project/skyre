// name: Setting_fValueofItemForNoOwnership_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8568 is the setting "fValueofItemForNoOwnership")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8568[];
extern "C" void dtor_141774c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061670() throw(...) {
    AddSetting<GameSettings>(fValueofItemForNoOwnership_Setting);
    atexit(dtor_141774c00);
}
