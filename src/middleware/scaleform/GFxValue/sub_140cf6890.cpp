// name: GFxValue::ObjectInterface::ObjectRelease  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf6890 -- release a reference-counted payload according to its type tag.
// `t` is a type descriptor whose dword at +8 carries the kind in its low bits (& 0x8f);
// `p` points at the payload. Kinds: 4 = counter at +0x10 -> free via sub_140d0a7e0;
// 5 = payload embedded 0x18 past a header -> sub_140cf3250(p-0x18);
// 6/7 = indirect owner via sub_140d14790 with a 26-bit refcount at +0x10 -> sub_140cf6c80;
// 8 = plain int refcount at *p; at <=0 run sub_140d30920 then call the global allocator's vtbl[0x60].
#include "types/GFxValue.h"
#include "types/Struct_140cf58e0.h"
#include "global_names.h"  // global names
// Opaque_140cf6890_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf6890_unused;
extern "C" {
void GASStringNode_ReleaseNode(void* p);
void RefCountImpl_Release(void* p);
char* GASObjectInterface_ToASObject_14790(void* p);
void GRefCountBaseGC_323_ReleaseInternal(void* p);
void GFxCharacterHandle_dtor(void* p);
extern void** DAT_143275ae0;  // object whose vtable slot 0x60/8 frees p
}

extern "C" void sub_140cf6890(Opaque_140cf6890_unused* unused, GFxValue* t, int* p) {
    switch (t->Type & 0x8f) {
    case 4: {
        unsigned* rc = (unsigned*)&p[4];  // unsigned field: retail emits `add [m],-1`, not `sub [m],1`
        *rc = *rc - 1;
        if (*rc == 0)
            GASStringNode_ReleaseNode(p);
    } break;
    case 5:
        RefCountImpl_Release((char*)p - 0x18);
        break;
    case 6:
    case 7: {
        Struct_140cf58e0* o = (Struct_140cf58e0*)GASObjectInterface_ToASObject_14790(p);
        unsigned rc = o->refCount;
        if (rc & 0x3ffffff) {
            o->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(o);
        }
        break;
    }
    case 8:
        if (--*p <= 0) {
            GFxCharacterHandle_dtor(p);
            ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, p);
        }
        break;
    }
}
