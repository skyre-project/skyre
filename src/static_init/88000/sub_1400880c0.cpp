// name: RegisterStaticWithINIPrefCollection  // src: GUESS (confidence: medium) (static-init thunk; calls INIPrefSettingCollection::GetSingleton then Register on a global, atexit-re)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3068[];
extern "C" void dtor_14178d8d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400880c0() throw(...) {
    AddSetting<IniPrefSettings>(fPointSize_NavMesh_Setting);
    atexit(dtor_14178d8d0);
}
