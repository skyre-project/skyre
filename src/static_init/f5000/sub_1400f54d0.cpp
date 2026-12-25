// name: Setting_bUseTweenedAnimations_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4a28 is the setting "bUseTweenedAnimations:Pathfinding")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f54d0: registry static-init thunk; sets TLS tag 0x66 around a registry call, then atexit(dtor).
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d4a28[];
extern "C" void Setting_bUseTweenedAnimations_Pathfinding_AtExit(void);  // 1417b7840
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f54d0() {
    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        int* slot = (int*)&tls[g_tls_index]->allocTag;
        TagScope ts(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4a28);
    }
    return crt_atexit(Setting_bUseTweenedAnimations_Pathfinding_AtExit);
}
