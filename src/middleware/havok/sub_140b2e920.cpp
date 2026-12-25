// name: hkTypeInfoRegistry::cleanupLoadedObject  // src: HAVOK_SDK (vtable slot 0x5 of hkTypeInfoRegistry, declared by hkTypeInfoRegistry: hkTypeInfo* cleanupLoadedObject(void* obj, const char* className))
// sub_140b2e920: forwards (a1+0x10, a3, 0) to sub_140ab5ab0; if non-null, calls sub_140c01330(result, a2) and returns result.
#include "types/hkTypeInfoRegistry.h"
#include "types/hkTypeInfo.h"

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void sub_140c01330(char* a, void* b);

struct Opaque_140b2e920_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b2e920_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkTypeInfo* /* src: LE_MAP */ sub_140b2e920(hkTypeInfoRegistry* self, Opaque_140b2e920_a2* object, Opaque_140b2e920_a3* className) {
    void* r = hkCachedHashMap_getWithDefault(&self->map, className, 0);
    if (r) {
        sub_140c01330((char*)r, object);
    }
    return (hkTypeInfo*)r;
}
