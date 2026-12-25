// name: hkTypeInfoRegistry::finishLoadedObject  // src: HAVOK_SDK (vtable slot 0x4 of hkTypeInfoRegistry, declared by hkTypeInfoRegistry: hkTypeInfo* finishLoadedObject(void* obj, const char* className))
// sub_140b2e8b0: lookup at this+0x10 with arg a3; if found, forward a2 and this->+0x28 (u32) to sub_140c01350; return the lookup result.
#include "types/hkTypeInfo.h"
#include "types/hkTypeInfoRegistry.h"
#include <windows.h>

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkTypeInfo_finishLoadedObject(void* a, void* b, unsigned int c);  // 140c01350

struct Opaque_140b2e8b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b2e8b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkTypeInfo* /* src: LE_MAP */ sub_140b2e8b0(hkTypeInfoRegistry* self, Opaque_140b2e8b0_a2* object, Opaque_140b2e8b0_a3* className) {
    void* r = hkCachedHashMap_getWithDefault(&self->map, className, 0);
    if (r) {
        hkTypeInfo_finishLoadedObject(r, object, self->finishFlag);
    }
    return (hkTypeInfo*)r;
}
