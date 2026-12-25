// name: Setting_iAutoViewLowFrameRate_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa20 is the setting "iAutoViewLowFrameRate:Display")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400e90d0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400e90d0_blk {
    unsigned char _pad_0[0x768];
    unsigned int unk768;                // 768
};
static_assert(sizeof(Struct_1400e90d0_blk) == 0x76C, "Struct_1400e90d0_blk layout");
}
// sub_1400e90d0: TLS tag scope (+0x768 := 0x66 around vcall on sub_14019d780), then atexit(sub_1417b2a20)
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iAutoViewLowFrameRate_Display_AtExit(void);  // 1417b2a20
extern "C" char DAT_1420cfa20[];
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_1400e90d0() {
    {
        struct Scope {
            unsigned* p;
            unsigned old;
            ~Scope() { *p = old; }
        };
        unsigned idx = g_tls_index;
        ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);
        Struct_1400e90d0_blk* blk = (Struct_1400e90d0_blk*)arr[idx];
        Scope s;
        s.p = (unsigned*)&blk->unk768;
        s.old = *s.p;
        *s.p = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420cfa20);
    }
    return crt_atexit(Setting_iAutoViewLowFrameRate_Display_AtExit);
}
