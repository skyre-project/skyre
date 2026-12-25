// name: Setting_bShowMenuTextureUse_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b60c8 is the setting "bShowMenuTextureUse:Display")
// sub_14009c0e0: registers DAT_1420b60c8 with the factory tag-scoped under TLS 0x768, then atexit(dtor_141795420).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141795420(void);
extern "C" char DAT_1420b60c8[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s) : p(s), old(*s) { *s = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009c0e0() {
    {
        ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);
        TagScope g((unsigned*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b60c8);
    }
    return crt_atexit(dtor_141795420);
}
