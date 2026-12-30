// name: GWaitable::~GWaitable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.879; declared GWaitable::~GWaitable(void))
#include "types/GMemoryHeap.h"
#include "types/Struct_140d74900.h"
#include "types/GWaitable.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d74ab0_v1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74ab0_v1 {
    unsigned char _pad_0[0x20];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74ab0_v1) == 0x28, "Struct_140d74ab0_v1 layout");
}
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor(void* cs);  // 140d6eb90: DeleteCriticalSection thunk (jmp [iat])
extern "C" char DAT_141a2d3a8[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Refcounted-member teardown: set vtable, release +0x10 block (delete CS + two vcalls), tail-call base dtor.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d74ab0(GWaitable* a) {
    Struct_140d74900* handlerBlock = (Struct_140d74900*)(*(void**)&a->pHandlers);
    *(void**)a = GWaitable_vftable;
    if (handlerBlock && _InterlockedExchangeAdd((volatile long*)handlerBlock, -1) == 1) {
        GLock_dtor(((Struct_140d74ab0_v1*)handlerBlock)->lock);  // retail: lea rcx,[rbx+0x20] (ours passed `a` itself)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, handlerBlock->unk08);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, handlerBlock);
    }
    GRefCountImplCore_dtor_f3100((void**)a);
}
