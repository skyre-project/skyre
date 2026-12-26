// name: Setting_fDoorMarkerDisplayHeight_Interface_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bace0 is the setting "fDoorMarkerDisplayHeight:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bace0[];
extern "C" void dtor_1417a67e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b7fe0() throw(...) {
    AddSetting<GameSettings>(desc_1420bace0);
    atexit(dtor_1417a67e0);
}
