// name: RegisterStaticINIPrefSetting  // src: GUESS (confidence: medium) (calls INIPrefSettingCollection::GetSingleton then Register on a global, sets TLS tag, atexit dtor)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3170[];
extern "C" void dtor_14178d600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087c40() throw(...) {
    AddSetting<IniPrefSettings>(fCoverSideHighAlpha_NavMesh_Setting);
    atexit(dtor_14178d600);
}
