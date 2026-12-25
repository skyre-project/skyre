// name: Setting_uIBLFBlurRadiusY_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85e0 is the setting "uIBLFBlurRadiusY:Display")
// sub_140104ba0: registry static-init thunk; TLS tag scope around registry insert, then atexit(dtor_1417c4110).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4110(void);
extern "C" char DAT_1420d85e0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140104ba0() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[idx];
    {
        TagScope g((int*)&tls->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d85e0);
    }
    return crt_atexit(dtor_1417c4110);
}
