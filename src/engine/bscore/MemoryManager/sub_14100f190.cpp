// name: BSRefCountedObject::DecRefAndFree  // src: GUESS (confidence: medium) (interlocked decrement of +0x20 refcount; on last ref releases members and frees 0x28 bytes)
#include "public_slots.h"
#include <intrin.h>
// Refcounted object release: drop refcount at +0x20; on last ref release owned members and tail-free (size 0x28).
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14100f190_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f190_obj {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned char refCount[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100f190_obj) == 0x28, "Struct_14100f190_obj layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
__forceinline void rel(char* obj /* src: GUESS (medium) */) {
    if (obj) ((void (*)(char*))(*(IUnknown_vtbl**)obj)->Release)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

namespace {
struct DeviceObject {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
};
inline void Release(DeviceObject* object) {
    if (object)
        object->Release();
}
// three counted device objects and the number of owners of the set
struct DeviceObjects {
    DeviceObject* objects[3];
    void* unk18;
    volatile long owners;
    static void operator delete(void* set, size_t size) { ((void (*)(void*, size_t))operator_delete_sized)(set, size); }
    ~DeviceObjects() {
        Release(objects[0]);
        Release(objects[1]);
        Release(objects[2]);
    }
};
}

// body: MUDCRAB (unmapped/support/TextureSet_100f190.cpp)
extern "C" void sub_14100f190(s64 ctx /* src: GUESS (low) */, Struct_14100f190_obj* obj /* src: GUESS (medium) */) {
    if (_InterlockedDecrement((volatile long*)&obj->refCount) == 0) {
        DeviceObjects* set = (DeviceObjects*)obj;
        Release(set->objects[2]);
        Release(set->objects[0]);
        Release(set->objects[1]);
        // bug of the original: every object is released a second time (by the destructor), although each has only one
        // reference (measured in the original: the first Release returns 0). It rarely matters, but it can crash when
        // the memory is in use again.
        delete set;
    }
}
