#include "function_static.h"
#include "global_names.h"
extern "C" char DAT_141820b98[];
extern "C" char DAT_141a197f8[];
// name: createInstance  // src: LE_MAP (?createInstance@@YAPAVhkReferencedObject@@XZ, matched by the vtables it references: hkSerializeDeprecated)
// sub_140c791f0 -- hkSingleton create function for hkSerializeDeprecated: function-local static object at
// DAT_1432738e8 {vftable 0x141a197f8, u16 memSizeAndFlags = 0xffff / refcount 1 at +8} constructed once
// (thread-safe static, guard DAT_1432738f8, atexit dtor sub_1417b0d50); every call clears the u16 at +8 and
// returns the object.

namespace {
struct StaticSerialize {
    void* vtable;                   // 00
    unsigned short memSizeAndFlags;  // 08
    unsigned short referenceCount;   // 0A
    __forceinline StaticSerialize() : memSizeAndFlags(0xffff), referenceCount(1) { vtable = hkSerializeDeprecated_vftable; }
    __forceinline ~StaticSerialize() { vtable = hkBaseObject_vftable; }
};

__forceinline StaticSerialize* GetSerialize() {
    static StaticSerialize serialize;
    return &serialize;
}
}

extern "C" void** sub_140c791f0() {
    StaticSerialize* const serialize = GetSerialize();
    serialize->memSizeAndFlags = 0;
    return &serialize->vtable;
}
