// name: hkNativeDataObjectImplCreate  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.588, 4 matched callees agree; declared hkDataObjectImpl * hkNativeDataObjectImplCreate(hkVariant &,hkDataWorldNative const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolve hkDataObjectNative lookup for a1/a2 (logs on miss) and allocate a 0x28-byte wrapper object.
#include "types/hkVariant.h"
#include "types/hkError.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataObjectImpl.h"
#include <windows.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c65980_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65980_v7 {
    unsigned char _pad_0[0x10];
    void* classPointer;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c65980_v7) == 0x18, "Struct_140c65980_v7 layout");
}

namespace {
// Struct_140c65980_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c65980_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long refCount;                    // 08  src: GUESS (low)
    unsigned char variant[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* classRegistry;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c65980_obj) == 0x28, "Struct_140c65980_obj layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, char* s);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_void_const(void* self, void* p);  // 140aaef40
extern "C" char* sub_140ab05b0(char* a, char* b);
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0

extern "C" unsigned long DAT_14325a844;
extern "C" void** DAT_14325a898;
extern "C" char DAT_141a18ce0[];
extern "C" char DAT_141a18cf8[];
extern "C" char DAT_141a18d08[];
extern "C" char DAT_141a18a50[];
extern "C" char DAT_141a18c18[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataObjectImpl* sub_140c65980(hkVariant* object /* src: GUESS (low) */, void** a2) {
    if ((void*)object->class_) {
        char* registryVtable = (char*)*a2;
        void* className = (void*)hkClass_getName((char*)(void*)object->class_);
        Struct_140c65980_v7* foundClass = (Struct_140c65980_v7*)(*(void* (**)(void*, void*))(registryVtable + 0x48))(a2, className);
        if (foundClass) {
            *(void**)&object->class_ = foundClass->classPointer;
        } else {
            void* errorStream[4];
            char buffer[512];
            hkErrStream_ctor(errorStream, buffer, 0x200);
            char* classNameStr = (char*)hkClass_getName((char*)(void*)object->class_);
            void* afterPrefix = hkOstream_write_char_const((char*)errorStream, str_IgnoreObjectAt0x);
            Struct_140aaf000* afterObject = hkOstream_write_void_const(afterPrefix, object->object);
            void* afterMiddle = hkOstream_write_char_const((char*)afterObject, str_Class);
            void* afterClass = hkOstream_write_char_const((char*)afterMiddle, classNameStr);
            hkOstream_write_char_const((char*)afterClass, str_isNotRegisteredInTheProvided);
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x1800473a, buffer, str_DataNativeHkDataObjectNativeCpp, 0x2f3);
            hkOstream_dtor_aeed0(errorStream);
            object->object = 0;
            *(void**)&object->class_ = 0;
        }
    }
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = Value->heap;
    Struct_140c65980_obj* obj = (Struct_140c65980_obj*)mm->blockAlloc(0x28);
    obj->refCount = 0xffff;
    obj->vtbl = hkDataObjectNative_vftable;
    sub_140ab05b0((char*)&obj->variant, (char*)object);
    obj->classRegistry = a2;
    return (hkDataObjectImpl*)obj;
}
