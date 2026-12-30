// name: GASMovieClipObject::Set__proto__  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.600, 1 matched callees agree; declared void GASMovieClipObject::Set__proto__(GASStringContext *,GASObject *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d672c0: lazy-init a1 via vtable slot 0x50 when a1[2] is null, swap a1[2] with a3 (refcounted), then dispatch vtable slot 0x40 on the new object.
#include "types/GASObject.h"
#include "types/GASMovieClipObject.h"
#include <windows.h>

namespace {
// Struct_140d672c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d672c0_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d672c0_unk20) == 0x18, "Struct_140d672c0_unk20 layout");
}

namespace {
// Struct_140d672c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d672c0_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d672c0_unk10) == 0x28, "Struct_140d672c0_unk10 layout");
}

namespace {
// Struct_140d672c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d672c0_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d672c0_p) == 0x14, "Struct_140d672c0_p layout");
}

namespace {
// Struct_140d672c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d672c0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d672c0_v11) == 0x14, "Struct_140d672c0_v11 layout");
}

namespace {
// Struct_140d672c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d672c0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCountBits;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d672c0_v8) == 0x14, "Struct_140d672c0_v8 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char DAT_141a2c468[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d672c0(GASMovieClipObject* self, char* stringContext, GASObject* protoObj) {
    alignas(8) unsigned char v13_ff[0x20];  // frame_fix: retail frame object ctorSlot (ctorSlot,v14,v15), class 20
    typedef void* v13_ff_t;
    v13_ff_t& ctorSlot = *reinterpret_cast<v13_ff_t*>(v13_ff + 0x0);
    typedef char* v14_ff_t;
    v14_ff_t& curP = *reinterpret_cast<v14_ff_t*>(v13_ff + 0x8);
    typedef volatile char* v15_ff_t;
    v15_ff_t& curStringContext = *reinterpret_cast<v15_ff_t*>(v13_ff + 0x10);
    unsigned char propertyFlags;
    if (self->RefCount == nullptr) {
        char* unk00 = (char*)(*(void**)self);
        char* constructorName = *(char**)stringContext + 0x280;
        propertyFlags = 3;
        *(unsigned char*)&ctorSlot = 0xA;
        (*(void (**)(char*, char*, char*, char*, char*))(unk00 + 0x50))((char*)self, stringContext, constructorName, (char*)&ctorSlot, (char*)&propertyFlags);
        GASValue_dtor((char*)&ctorSlot);
    }
    if (protoObj) {
        protoObj->RefCount = (protoObj->RefCount + 1) & 0x8FFFFFFFu;
    }
    {
        Struct_140d672c0_v8* unk10 = (Struct_140d672c0_v8*)self->RefCount;
        if (unk10) {
            unsigned refCountBits = unk10->refCountBits;
            if (refCountBits & 0x3FFFFFFu) {
                unk10->refCountBits = refCountBits - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk10);
            }
        }
    }
    self->RefCount = protoObj;
    if (protoObj && (*(unsigned (**)(char*))((Struct_140d672c0_unk20*)protoObj->objectInterfaceVtable)->unk10)((char*)(Struct_140d672c0_unk20**)&protoObj->objectInterfaceVtable) != 0xB) {
        ctorSlot = DAT_141a2c468;
        {
            Struct_140d672c0_p* p = (Struct_140d672c0_p*)((char*)self - 0x20);
            if (p) {
                p->refCount = (p->refCount + 1) & 0x8FFFFFFFu;
            }
            curP = (char*)p;
        }
        {
            char* unk20 = (char*)((Struct_140d672c0_unk10*)self->RefCount)->objectInterface;
            curStringContext = stringContext;
            (*(void (**)(char*, char*, char*, int, void*))(*(char**)unk20 + 0x40))(unk20, stringContext, (char*)&ctorSlot, 0xD, nullptr);
        }
        {
            Struct_140d672c0_v11* object = (Struct_140d672c0_v11*)curP;
            if (object) {
                unsigned unk10 = object->refCount;
                if (unk10 & 0x3FFFFFFu) {
                    object->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                }
            }
        }
    }
}
