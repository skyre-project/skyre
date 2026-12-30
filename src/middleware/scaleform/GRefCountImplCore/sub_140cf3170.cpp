// name: GRefCountWeakSupportImpl::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.877; declared void * GRefCountWeakSupportImpl::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140cf3110.h"
#include "types/GMemoryHeap.h"
#include "types/GRefCountWeakSupportImpl.h"
#include "global_names.h"  // global names
extern "C" GRefCountWeakSupportImpl* sub_140cf3170(GRefCountWeakSupportImpl* self, char flags);
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a23568[];
extern "C" char DAT_1418ef390[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GRefCountWeakSupportImpl* sub_140cf3170(GRefCountWeakSupportImpl* self, char flags) {
    *(void**)self = DAT_141a23568;
    Struct_140cf3110* weakProxy = (Struct_140cf3110*)(*(void**)&self->pWeakProxy);
    if (weakProxy) {
        weakProxy->unk08 = 0;
        int* proxyCount = (int*)(*(void**)&self->pWeakProxy);
        if ((*proxyCount)-- == 1) {
            GMemoryHeap* m = GMemory_pGlobalHeap;
            m->vtbl->Free(m, proxyCount);
        }
    }
    *(void**)self = GRefCountImplCore_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
