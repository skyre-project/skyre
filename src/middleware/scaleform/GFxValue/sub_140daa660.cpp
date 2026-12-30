// name: GASTransformObject::~GASTransformObject  // src: SCALEFORM_SDK (identical code 1.000, 5 matched callees agree; declared GASTransformObject::~GASTransformObject(void))
// Releases four owned sub-objects (masked-refcount at +0x10 for three, int refcount at +0 for +0x70), then tail-calls sub_140d116d0.
#include "types/GFxCharacterHandle.h"
#include "types/GASTransformObject.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseMasked_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseMasked_a0_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void ReleaseMasked(char* p) {
    if (p) {
        int v = ((Struct_ReleaseMasked_a0_2*)p)->unk10;
        if ((v & 0x3FFFFFF) != 0) {
            ((Struct_ReleaseMasked_a0_2*)p)->unk10 = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140daa660(GASTransformObject* transformObj /* src: GUESS (medium) */) {
    GFxCharacterHandle* targetHandle;
    ReleaseMasked((char*)transformObj->PixelBounds);
    ReleaseMasked((char*)transformObj->ColorTransform);
    ReleaseMasked((char*)transformObj->Matrix);
    targetHandle = transformObj->TargetHandle;
    if (targetHandle) {
        if ((int)--targetHandle->RefCount <= 0) {
            GFxCharacterHandle_dtor((char*)targetHandle);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
        }
    }
    GASObject_dtor((char*)transformObj);
}
