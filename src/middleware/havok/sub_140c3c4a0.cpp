// name: hkLoader::load  // src: HAVOK_SDK (vtable slot 0x6 of hkLoader, declared by hkLoader: void* load(const char* filename, hkClass* expectedTopLevelClass))
// sub_140c3c4a0: fetch singleton, call its vslot 0x18, tail-dispatch a1 vslot 0x20 with result as 4th arg
#include "types/hkLoader.h"
#include "global_names.h"  // global names
extern "C" char DAT_143260f70[];
extern "C" __int64 sub_140c3c4a0(hkLoader* loader /* src: GUESS (medium) */, __int64 filename /* src: GUESS (medium) */, __int64 expectedClass /* src: GUESS (medium) */) {
    void* obj = *(void**)hkSingleton_hkBuiltinTypeRegistry_s_instance;
    __int64 r = (*(__int64 (**)(void*))(*(char**)obj + 0x18))(obj);
    return (__int64)loader->load_4((const char*)filename, (hkClass*)expectedClass, (hkTypeInfoRegistry*)r);
}
