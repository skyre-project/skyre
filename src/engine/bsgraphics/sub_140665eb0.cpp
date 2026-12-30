// name: BSGraphics_InvokeCallbackUnderRendererLock  // src: GUESS (confidence: low) (wraps Renderer Lock/Unlock around a callback via vtable +0x18, then releases refcounted *objPtr)
// Calls global-object helpers, accumulates a callback result into a3+8, then releases *a1 (refcount at +8).
#include "types/NiBinaryStream.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140665eb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140665eb0_unk00 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_140665eb0_unk00) == 0x50, "Struct_140665eb0_unk00 layout");
}

namespace {
// Struct_140665eb0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665eb0_objPtr {
    Struct_140665eb0_unk00* sourceRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140665eb0_objPtr) == 0x8, "Struct_140665eb0_objPtr layout");
}

// Opaque_140665eb0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665eb0_a2;

// Opaque_140665eb0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665eb0_child;

// Opaque_140665eb0_globalObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665eb0_globalObj;

extern "C" char DAT_143331f40[];
extern "C" void BSGraphics_Renderer_Lock(void* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(void* a);  // 141009d10
extern "C" void sub_14100e460(void* a, void* b);
extern "C" bool BSGraphics_MapBuffer(void* a, void* b, unsigned int c, void* out);  // 14100e410

extern "C" void sub_140665eb0(Struct_140665eb0_objPtr* objPtr /* src: GUESS (medium) */, Opaque_140665eb0_a2* a2 /* src: GUESS (low) unused */, NiBinaryStream* callbackObj /* src: GUESS (medium) */) {
    struct Out {
        long long p;
        int pad;
        unsigned n;
    };
    Out out;
    Opaque_140665eb0_child* child = (Opaque_140665eb0_child*)(objPtr->sourceRef)->unk48;  // field at +0x48 of the object (src: GUESS (low))
    Opaque_140665eb0_globalObj* globalObj = (Opaque_140665eb0_globalObj*)BSGraphics_gRenderer;  // src: GUESS (medium)
    BSGraphics_Renderer_Lock(globalObj);  // Renderer::Lock
    BSGraphics_MapBuffer(globalObj, child, 1, &out);  // MapBuffer (src: GUESS (low))
    int count = 1;  // src: GUESS (low)
    *(int*)&callbackObj->_absoluteCurrentPos += (((int (*)(char*, long long, unsigned int, int*, int))callbackObj->_writeFn))((char*)callbackObj, out.p, out.n, &count, 1);
    sub_14100e460(globalObj, child);  // src: GUESS (low)
    BSGraphics_Renderer_Unlock(globalObj);  // Renderer::Unlock
    NiRefObject* obj = (NiRefObject*)objPtr->sourceRef;  // src: GUESS (medium)
    if (obj) {
        long refs = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
        if (refs == 1)
            obj->DeleteThis();  // last reference: release via vtable slot 1
    }
}
