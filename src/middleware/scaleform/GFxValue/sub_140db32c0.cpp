// name: GASStringCtorFunction::CreateNewObject  // src: SCALEFORM_SDK (slot 15 of GASStringCtorFunction's vtable 141a335f0 in the GFx 3.3.94 library)
// sub_140db32c0: allocate 0x70-byte object, construct it, run vfunc init chain, return it (or null path)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140db32c0_v2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140db32c0_v2 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x508];
    char* unk520;  // 520
};
}

namespace {
// Struct_140db32c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db32c0_a2 {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db32c0_a2) == 0xF8, "Struct_140db32c0_a2 layout");
}

namespace {
// Struct_140db32c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db32c0_p {
    unsigned char _pad_0[0x4F0];
    unsigned char unk4F0[0x8];  // 4F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db32c0_p) == 0x4F8, "Struct_140db32c0_p layout");
}

namespace {
// Struct_140db32c0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db32c0_d {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140db32c0_d) == 0x14, "Struct_140db32c0_d layout");
}

namespace {
// Struct_140db32c0_v5: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASObject, field names from there)
struct Struct_140db32c0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterfaceVtable[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db32c0_v5) == 0x28, "Struct_140db32c0_v5 layout");
}

extern "C" char DAT_141a33310[];
extern "C" char DAT_141a33358[];

extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" void** sub_140db32c0(void* a1, Struct_140db32c0_a2* a2) {
    void** v2 = (void**)&a2->unkF0;
    Struct_140db32c0_v5* v5;
    if (*(void**)0 == 0) {
    }
    {
        char* mm = ((Struct_140db32c0_v2*)(*v2))->unk520;
        void* r = (*(void* (**)(void*, unsigned, unsigned))(*(char**)mm + 0x50))(mm, 0x70, 0);
        if (r) {
            v5 = (Struct_140db32c0_v5*)r;
            GASObject_ctor_10f50((void**)v5, (char*)a2);
            ((void**)v5)[0] = GASStringObject_vftable;
            *(void**)&v5->objectInterfaceVtable = GASStringObject_vftable_GASObjectInterface;
            Struct_140db32c0_d* d = (Struct_140db32c0_d*)((Struct_140db32c0_v2*)(*v2))->unk10;
            ((void**)v5)[0xD] = d;
            ++d->unk10;
            unsigned long long s = GASGlobalContext_GetPrototype((char*)*v2, 3);
            (*(void (**)(void*, void*, unsigned long long))(*(char**)&v5->objectInterfaceVtable + 0x68))(
                &v5->objectInterfaceVtable, v2, s);
        } else {
            v5 = nullptr;
        }
    }
    char* obj = (char*)&v5->objectInterfaceVtable;
    char* vt = *(char**)obj;
    Struct_140db32c0_p* p = (Struct_140db32c0_p*)*v2;
    unsigned char v11[40];
    unsigned char v12;
    v12 = 0;
    v11[0] = 0xA;
    (*(void (**)(void*, void*, void*, void*, void*))(vt + 0x50))(
        obj, v2, &p->unk4F0, v11, &v12);
    GASValue_dtor((char*)v11);
    return (void**)v5;
}
