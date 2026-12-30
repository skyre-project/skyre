// name: hkDataObjectToNative::getNativeClass  // src: GUESS (confidence: medium) (the registered native class with the name of the object's data class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbb1e0: resolve arg via sub_140c5ae00/sub_140c5b400, call nullsub, then vtable[+0x20] dispatch on *a1.
#include "types/hkClassNameRegistry.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void* hkDataObject_getClass(void* a, char* b);  // 140c5ae00
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" void hkDataClass_dtor();  // 140c5b3e0

struct Opaque_140cbb1e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
namespace {
struct Obj_sub_140cbb1e0 {
    void* __vftable;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140cbb1e0(Obj_sub_140cbb1e0* self /* src: GUESS (medium) */, Opaque_140cbb1e0_a2* dataObject /* src: GUESS (medium) */) {
    union {
        char classBuf;
        char v6_room[0x10];
    };  // stackobj: retail rsp0+0x8 next 0x20 room 0x20; sub_140c5ae00 touches 0x8 through it
    void* dataClass = hkDataObject_getClass(dataObject, &classBuf);
    long long className = ((long long (*)(char*))hkDataClass_getName)((char*)dataClass);
    ((void (*)(char*))hkDataClass_dtor)(&classBuf);
    void* obj = self->__vftable;
    return (long long)((hkClassNameRegistry*)obj)->getClassByName((const char*)className);
}
