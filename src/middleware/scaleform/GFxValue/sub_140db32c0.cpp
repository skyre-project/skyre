// name: GASStringCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASStringCtorFunction's vtable 141a335f0 in the GFx 3.3.94 library)
// sub_140db32c0: allocate 0x70-byte object, construct it, run vfunc init chain, return it (or null path)
#include <windows.h>
#include "global_names.h"
#include "types/GASObject.h"

namespace {
// Struct_140db32c0_v2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140db32c0_v2 {
    unsigned char _pad_0[0x10];
    char* emptyString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x508];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140db32c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db32c0_a2 {
    unsigned char _pad_0[0xF0];
    unsigned char globalContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db32c0_a2) == 0xF8, "Struct_140db32c0_a2 layout");
}

namespace {
// Struct_140db32c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db32c0_p {
    unsigned char _pad_0[0x4F0];
    unsigned char propertyName[0x8];  // 4F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140db32c0_p) == 0x4F8, "Struct_140db32c0_p layout");
}

namespace {
// Struct_140db32c0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db32c0_d {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db32c0_d) == 0x14, "Struct_140db32c0_d layout");
}

// GASObject in sub_140db32c0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" char DAT_141a33310[];
extern "C" char DAT_141a33358[];

extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140db32c0(void* a1, Struct_140db32c0_a2* environment /* src: GUESS (medium) */) {
    void** contextSlot = (void**)&environment->globalContext;
    GASObject* stringObject;
    if (*(void**)0 == 0) {
    }
    {
        char* mm = ((Struct_140db32c0_v2*)(*contextSlot))->heap;
        void* r = (*(void* (**)(void*, unsigned, unsigned))(*(char**)mm + 0x50))(mm, 0x70, 0);
        if (r) {
            stringObject = (GASObject*)r;
            GASObject_ctor_10f50((void**)stringObject, (char*)environment);
            ((void**)stringObject)[0] = GASStringObject_vftable;
            *(void**)&stringObject->objectInterfaceVtable = GASStringObject_vftable_GASObjectInterface;
            Struct_140db32c0_d* d = (Struct_140db32c0_d*)((Struct_140db32c0_v2*)(*contextSlot))->emptyString;
            ((void**)stringObject)[0xD] = d;
            ++d->refCount;
            unsigned long long s = GASGlobalContext_GetPrototype((char*)*contextSlot, 3);
            (*(void (**)(void*, void*, unsigned long long))(*(char**)&stringObject->objectInterfaceVtable + 0x68))(
                &stringObject->objectInterfaceVtable, contextSlot, s);
        } else {
            stringObject = nullptr;
        }
    }
    char* obj = (char*)&stringObject->objectInterfaceVtable;
    char* vt = *(char**)obj;
    Struct_140db32c0_p* p = (Struct_140db32c0_p*)*contextSlot;
    unsigned char valueBuffer[40];
    unsigned char flagsByte;
    flagsByte = 0;
    valueBuffer[0] = 0xA;
    (*(void (**)(void*, void*, void*, void*, void*))(vt + 0x50))(
        obj, contextSlot, &p->propertyName, valueBuffer, &flagsByte);
    GASValue_dtor((char*)valueBuffer);
    return (void**)stringObject;
}
