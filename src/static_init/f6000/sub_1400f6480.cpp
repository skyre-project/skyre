// name: Setting_uPersistentUuidData1_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5078 is the setting "uPersistentUuidData1:Bethesda.net")
// sub_1400f6480: TagScope static-init thunk (save TLS tag, set 0x66, register vcall, restore, atexit dtor)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d5078[];
extern "C" void dtor_1417b8150(void);
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f6480() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* slot = (unsigned*)&tlsp[idx]->allocTag;
    {
        TagScope s(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d5078);
    }
    return crt_atexit(dtor_1417b8150);
}
