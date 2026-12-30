// name: GASValue::operator=  // src: SCALEFORM_SDK (called from a matched function 0.709, 4 matched callees agree; declared void GASValue::operator=(GASValue const &))
// sub_140d0be80 -- Value copy-assign: clear the destination if it holds a ref-counted kind (>= 5),
// copy the type byte, then copy the payload by type (scalars by width; ref kinds bump the
// masked 26-bit count; type 6 resolves a lazily-bound handle through its vtbl and may promote the
// result to a type-8 value; kinds 8/0xc also forward the secondary link via sub_140d17890).
#include "types/GASValue.h"

namespace {
// Struct_140d0be80_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0be80_o {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0be80_o) == 0x28, "Struct_140d0be80_o layout");
}

namespace {
// Struct_140d0be80_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0be80_unk08 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0be80_unk08) == 0x28, "Struct_140d0be80_unk08 layout");
}

namespace {
// Struct_140d0be80_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0be80_a {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0be80_a) == 0x14, "Struct_140d0be80_a layout");
}

namespace {
// Struct_140d0be80_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0be80_r {
    long long function;                    // 00  src: GUESS (medium)
    long long localFrame;                    // 08  src: GUESS (medium)
    unsigned char isWeakFrame;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d0be80_r) == 0x18, "Struct_140d0be80_r layout");
}

extern "C" void GASValue_DropRefs(void*);  // 140d0cd70
extern "C" void GASFunctionRefBase_SetLocalFrame(void*, void*, unsigned char);  // 140d17890
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
namespace {
__forceinline void MaskedInc(char* o) { ((Struct_140d0be80_o*)o)->refCount = (((Struct_140d0be80_o*)o)->refCount + 1u) & 0x8fffffffu; }
}
extern "C" void sub_140d0be80(GASValue* dst, GASValue* src) {
    if (*(unsigned char*)dst >= 5) GASValue_DropRefs(dst);
    *(unsigned char*)dst = src->T;
    switch (src->T) {
    case 2:
        ((unsigned char*)dst)[8] = ((unsigned char*)src)[8];
        return;
    case 3:
        *(long long*)(char**)&dst->payload = (long long)src->payload;
        return;
    case 4:
        *(int*)(char**)&dst->payload = *(int*)&src->payload;
        return;
    case 5:
    case 0xb: {
        Struct_140d0be80_o* o = (Struct_140d0be80_o*)src->payload;
        dst->payload = (char*)o;
        *(int*)&o->refCount += 1;
        return;
    }
    case 6: {
        Struct_140d0be80_o* o = (Struct_140d0be80_o*)src->payload;
        void** slot = (void**)(char**)&dst->payload;
        if (o == 0) {
            *slot = 0;
            return;
        }
        typedef int (*KindFn)(void*);
        if (((KindFn)((void**)o->objectInterface)[2])(&o->objectInterface) != 0x17) {
            o = (Struct_140d0be80_o*)src->payload;
            *slot = o;
            MaskedInc((char*)o);
            return;
        }
        *(unsigned char*)dst = 8;
        struct Tmp {
            Struct_140d0be80_a* a;
            Struct_140d0be80_a* b;
            unsigned char fl;
        } tmp;
        typedef long long* (*ResFn)(void*, void*);
        Struct_140d0be80_r* r = (Struct_140d0be80_r*)((ResFn)((void**)((Struct_140d0be80_unk08*)src->payload)->objectInterface)[12])(&((Struct_140d0be80_unk08*)src->payload)->objectInterface, &tmp);
        ((unsigned char*)dst)[0x18] = 0;
        char* a = (char*)r->function;
        *slot = a;
        if (a) MaskedInc(a);
        dst->localFrame = 0;
        if (r->localFrame != 0) GASFunctionRefBase_SetLocalFrame(slot, (void*)r->localFrame, r->isWeakFrame & 1);
        if ((tmp.fl & 2) == 0 && tmp.a != 0 && (tmp.a->refCount & 0x3ffffffu) != 0) {
            tmp.a->refCount -= 1;
            GRefCountBaseGC_323_ReleaseInternal(tmp.a);
        }
        tmp.a = 0;
        if ((tmp.fl & 1) == 0 && tmp.b != 0 && (tmp.b->refCount & 0x3ffffffu) != 0) {
            tmp.b->refCount -= 1;
            GRefCountBaseGC_323_ReleaseInternal(tmp.b);
        }
        return;
    }
    case 7: {
        int* p = (int*)src->payload;
        *(int**)(char**)&dst->payload = p;
        if (p) *p += 1;
        return;
    }
    case 8:
    case 0xc: {
        ((unsigned char*)dst)[0x18] = 0;
        char* o = (char*)src->payload;
        dst->payload = o;
        if (o) MaskedInc(o);
        dst->localFrame = 0;
        if (src->localFrame != nullptr)
            GASFunctionRefBase_SetLocalFrame((char**)&dst->payload, src->localFrame, src->weakFlags & 1);
        return;
    }
    case 9: {
        char* o = (char*)src->payload;
        dst->payload = o;
        MaskedInc(o);
        return;
    }
    default:
        return;
    }
}
