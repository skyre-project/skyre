// name: Setting_iSaveGameBackupCount_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5540 is the setting "iSaveGameBackupCount:SaveGame")
// sub_14009a5e0: TLS scope guard (tag 0x66 at TLS+0x768) around a vtable call, then atexit(sub_141793aa0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iSaveGameBackupCount_SaveGame_AtExit(void);  // 141793aa0
extern "C" char DAT_1420b5540[];
extern "C" unsigned int DAT_14369a278;

#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009a5e0(void) {
    {
        ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);
        TagScope g((int*)&arr[g_tls_index]->allocTag);
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting((void*)DAT_1420b5540);
    }
    return crt_atexit(Setting_iSaveGameBackupCount_SaveGame_AtExit);
}
