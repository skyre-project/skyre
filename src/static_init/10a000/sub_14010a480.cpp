// name: Setting_bCompileOnRender_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9678 is the setting "bCompileOnRender:Display")
// sub_14010a480: TLS tag-guarded static-init thunk; registers atexit dtor sub_1417c7110.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bCompileOnRender_Display_AtExit(void);  // 1417c7110
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9678[];

namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14010a480() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + idx);
    int* p = (int*)&base->allocTag;
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d9678);
    }
    return crt_atexit(Setting_bCompileOnRender_Display_AtExit);
}
