// name: hkLoader::load  // src: HAVOK_SDK (vtable slot 0xa of hkLoader, declared by hkLoader: hkRootLevelContainer* load(const char* filename))
// sub_140c3c3e0: fetch singleton qword_143260F70, call its vfunc+0x18, then tail-dispatch a1->vfunc+0x40(a1, a2, result)
#include "types/hkLoader.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143260f70;
extern "C" long long sub_140c3c3e0(hkLoader* self, void* object /* src: GUESS (low) */) {
    void* v = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x18))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    return (long long)self->load_8((const char*)object, (hkTypeInfoRegistry*)v);
}
