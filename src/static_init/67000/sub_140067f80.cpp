// name: Setting_fMagicUnitsPerFoot_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac80 is the setting "fMagicUnitsPerFoot")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicUnitsPerFoot[];
extern "C" void dtor_141779160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067f80() throw(...) {
    AddSetting<GameSettings>(Setting_fMagicUnitsPerFoot);
    atexit(dtor_141779160);
}
