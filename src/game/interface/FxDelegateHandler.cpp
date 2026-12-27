// FxDelegateHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxDelegateHandler.h
#include "types/GMemoryHeap.h"
#include "types/FxDelegateHandler.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void* a) throw(...);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size) throw(...);  // 141177a80
extern "C" char DAT_141973850[];
extern "C" void* DAT_143275ae0;

namespace {
// the Scaleform ref-count base destructor, run when the derived object ends
struct DtorBase14091d8c0 {
    ~DtorBase14091d8c0() {
        GRefCountImplCore_dtor_f3100((void*)this);
    }
};
// the class destructor body: vptr set first, then the base destructor runs as the object ends
struct DtorBody14091d8c0 : DtorBase14091d8c0 {
    ~DtorBody14091d8c0() {
        *(void**)this = FxDelegateHandler_vftable;
    }
};
}

// sub_14091d8c0  name: FxDelegateHandler::~FxDelegateHandler  // src: COMMONLIB (vtable slot 0x0: ~FxDelegateHandler() override = default)
// FxDelegateHandler scalar deleting dtor: vptr set, base dtor, optional free (flags&1), MM free or sized delete (flags&4).
// body: MUDCRAB (thirdparty/scaleform/Owner91d8c0.cpp)
FxDelegateHandler* FxDelegateHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14091d8c0);
    ((DtorBody14091d8c0*)this)->~DtorBody14091d8c0();
    if (flags & 1) {
        if (!(flags & 4)) {
            void** memoryManager = (void**)GMemory_pGlobalHeap;  // src: GUESS (medium) (MM free via vtable slot 0x60)
            ((GMemoryHeap*)memoryManager)->vtbl->Free((GMemoryHeap*)memoryManager, this);
            return this;  // src: GUESS (low)
        }
        crt_global_delete(this, 0x10);
    }
    return this;  // src: GUESS (low)
}
