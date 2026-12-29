// name: Setting_fMagicBoltSegmentLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae30 is the setting "fMagicBoltSegmentLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae30[];
extern "C" void dtor_141777590();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065300() throw(...) {
    AddSetting<GameSettings>(fMagicBoltSegmentLength_Setting);
    crt_atexit(dtor_141777590);
}
