// name: Setting_bSAODownscaled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8830 is the setting "bSAODownscaled:Display")
// sub_140105310: TLS-tagged registry init (set tag 0x66, call factory vfunc[1], restore tag), then tail-call atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8830[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4610(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140105310(void)
{
    {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        TagScope g((int*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8830);
    }
    return crt_atexit(dtor_1417c4610);
}
