// name: hkLoader::load  // src: HAVOK_SDK (vtable slot 0x5 of hkLoader, declared by hkLoader: void* load(hkStreamReader* reader, hkClass* expectedTopLevelClass))
// sub_140c3c4f0: fetch global service object, call its vslot 3, then tail-dispatch a1->vslot3(a1,a2,a3,result).
#include "types/hkStreamReader.h"
#include "types/hkClass.h"
#include "types/hkLoader.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143260f70;

extern "C" long long sub_140c3c4f0(hkLoader* loader /* src: GUESS (medium) */, hkStreamReader* reader /* name src: FO4_PDB */ /* src: FO4_PDB */, hkClass* expectedTopLevelClass /* name src: FO4_PDB */ /* src: FO4_PDB */) {
    hkLoader* /* src: FO4_PDB */ svc = (hkLoader*)hkSingleton_hkBuiltinTypeRegistry_s_instance;
    long long v = (*(long long (**)(void*))(*(char**)svc + 0x18))(svc);
    return (long long)loader->load(reader, expectedTopLevelClass, (hkTypeInfoRegistry*)v);
}
