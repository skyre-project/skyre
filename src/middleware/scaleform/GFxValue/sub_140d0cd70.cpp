// name: GASValue::DropRefs  // src: SCALEFORM_SDK (called from a matched function 0.729, 4 matched callees agree; declared void GASValue::DropRefs(void))
// sub_140d0cd70 -- tagged-handle release (Variant-like slot { u8 type @0; ptr @+8; ptr @+0x10; u8 flags @+0x18 }).
// Switch on the type byte:
//   5,0xb : obj=*(self+8); if (--obj->count(+0x10) == 0) tail-call sub_140d0a7e0(obj).
//   6,9   : obj (pooled node): if count&0x3ffffff, count--, sub_140cf6c80(obj); *(self+8)=0.
//   7     : plain intrusive int refcount at obj+0: if --*obj < 1 {sub_140d30920(obj); heap->vt[0xc](heap,obj)};
//           *(self+8)=0.
//   8,0xc : two pooled refs (+8 unless flags&2, +0x10 unless flags&1), each released like 6/9; both nulled.
//   10    : nothing.
#include "types/GASValue.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d0cd70_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0cd70_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0cd70_obj) == 0x14, "Struct_140d0cd70_obj layout");
}
extern "C" {
void GASStringNode_ReleaseNode(void* obj);
void GFxCharacterHandle_dtor(void* obj);
void GRefCountBaseGC_323_ReleaseInternal(void* obj);
extern void** DAT_143275ae0;
}

typedef void (*FreeFn)(void*, void*);

extern "C" void sub_140d0cd70(GASValue* self) {
    switch (self->T) {
    case 5:
    case 0xb: {
        Struct_140d0cd70_obj* obj = (Struct_140d0cd70_obj*)self->payload;
        unsigned* rc = &obj->refCount;
        *rc += 0xffffffffu;
        if (*rc == 0) {
            GASStringNode_ReleaseNode(obj);
            return;
        }
        break;
    }
    case 8:
    case 0xc: {
        Struct_140d0cd70_obj* obj = (Struct_140d0cd70_obj*)self->payload;
        if (obj != 0) {
            unsigned char fl = self->weakFlags;
            if (((fl & 2) == 0) && ((obj->refCount & 0x3ffffff) != 0)) {
                obj->refCount = obj->refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal(obj);
                fl = self->weakFlags;
            }
            self->payload = 0;
            if (((fl & 1) == 0) && (obj = (Struct_140d0cd70_obj*)(int64_t)self->localFrame, obj != 0) &&
                ((obj->refCount & 0x3ffffff) != 0)) {
                obj->refCount = obj->refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal(obj);
            }
            self->localFrame = 0;
            return;
        }
        break;
    }
    case 7: {
        int* p = (int*)self->payload;
        if (p != 0) {
            *p = *p + -1;
            if (*p < 1) {
                GFxCharacterHandle_dtor(p);
                (*(FreeFn*)((char*)*GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, p);
                self->payload = 0;
                return;
            }
            self->payload = 0;
        }
        break;
    }
    case 6:
    case 9: {
        Struct_140d0cd70_obj* obj = (Struct_140d0cd70_obj*)self->payload;
        if (obj != 0) {
            if ((obj->refCount & 0x3ffffff) != 0) {
                obj->refCount = obj->refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal(obj);
            }
            self->payload = 0;
        }
        break;
    }
    case 10:
        break;
    default:
        break;
    }
}
