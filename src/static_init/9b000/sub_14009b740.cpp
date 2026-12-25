// name: Setting_bChangeTimeMultSlowly_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ba0 is the setting "bChangeTimeMultSlowly:General")
// Sets TLS tag 0x66 around a virtual call on sub_14019d780(), then tail-registers sub_141794d40 via atexit.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420b5ba0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bChangeTimeMultSlowly_General_AtExit(void);  // 141794d40

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* p, int v) : slot(p), old(*p) { *p = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b740() {
    {
        ModuleTlsBlock* tb = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (unsigned)g_tls_index);
        TagScope t((int*)&tb->allocTag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5ba0);
    }
    return crt_atexit(Setting_bChangeTimeMultSlowly_General_AtExit);
}
