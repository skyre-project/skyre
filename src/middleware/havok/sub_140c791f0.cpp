#include "global_names.h"
// name: createInstance  // src: LE_MAP (?createInstance@@YAPAVhkReferencedObject@@XZ, matched by the vtables it references: hkSerializeDeprecated)
// sub_140c791f0 -- hkSingleton create function for hkSerializeDeprecated: function-local static object at
// DAT_1432738e8 {vftable 0x141a197f8, u16 memSizeAndFlags = 0xffff / refcount 1 at +8} constructed once
// (thread-safe static, guard DAT_1432738f8, atexit dtor sub_1417b0d50); every call clears the u16 at +8 and
// returns the object.
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" int __cdecl atexit(void(__cdecl*)(void));
extern "C" int DAT_1432738f8;
extern "C" void* DAT_1432738e8;
extern "C" unsigned DAT_1432738f0;
extern "C" char DAT_141a197f8[];
extern "C" void hkBaseObject_dtor_b0d50();  // 1417b0d50

extern "C" void** sub_140c791f0() {
    if (hkSerializeDeprecated_createInstance_guard > _Init_thread_epoch) {
        _Init_thread_header(&hkSerializeDeprecated_createInstance_guard);
        if (hkSerializeDeprecated_createInstance_guard == -1) {
            DAT_1432738f0 = 0x1ffff;
            DAT_1432738e8 = hkSerializeDeprecated_vftable;
            atexit(hkBaseObject_dtor_b0d50);
            _Init_thread_footer(&hkSerializeDeprecated_createInstance_guard);
        }
    }
    *(unsigned short*)&DAT_1432738f0 = 0;
    return &DAT_1432738e8;
}
