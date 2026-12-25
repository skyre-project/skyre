// name: hkLoader::load  // src: HAVOK_SDK (vtable slot 0x9 of hkLoader, declared by hkLoader: hkRootLevelContainer* load(hkStreamReader* reader))
// sub_140c3c420: fetch global singleton, call its vfunc +0x18, then tail-dispatch this->vfunc+0x38(this, a2, result).
#include "types/hkRootLevelContainer.h"
#include "types/hkBuiltinTypeRegistry.h"
#include "types/BShkbHkxDB__DBData.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143260f70;

extern "C" hkRootLevelContainer* /* src: FO4_PDB */ sub_140c3c420(BShkbHkxDB__DBData* self, long long streamIn /* name src: FO4_PDB */) {
    void* obj = hkSingleton_hkBuiltinTypeRegistry_s_instance;
    long long v = (long long)((hkBuiltinTypeRegistry*)obj)->getTypeInfoRegistry();
    return (hkRootLevelContainer*)(((long long (*)(void*, long long, long long))(*(BShkbHkxDB__DBData_vtbl**)(self))->vf7)(self, streamIn, v));
}
