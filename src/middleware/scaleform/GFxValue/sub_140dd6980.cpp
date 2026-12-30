// name: GFxButtonAction::~GFxButtonAction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856; declared GFxButtonAction::~GFxButtonAction(void))
// Releases a1's child array and tears down the owned list at a1[1..3]; tail-calls a virtual on the global manager.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd6980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd6980_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long elements;           // 08  src: GUESS (medium)
    unsigned long long elementCount;           // 10  src: GUESS (medium)
    unsigned long long pendingFlags;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd6980_a1) == 0x20, "Struct_140dd6980_a1 layout");
}

extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_daf10(void*, void*, int);  // 140ddaf10
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd6980(Struct_140dd6980_a1* arrayState /* src: GUESS (medium) */) {
    unsigned long long n = arrayState->elementCount;
    unsigned long long i = 0;
    if (n) {
        do {
            RefCountImpl_Release(((void**)arrayState->elements)[i]);
            ++i;
        } while (i < n);
    }
    unsigned long long pendingFlags = arrayState->pendingFlags;
    if (arrayState->elementCount) {
        if ((pendingFlags & 0xFFFFFFFFFFFFFFFEULL) != 0) {
            if (arrayState->elements) {
                void* g = GMemory_pGlobalHeap;
                ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)(arrayState->elements));
                arrayState->elements = 0;
            }
            arrayState->pendingFlags = 0;
        }
    } else if (!pendingFlags) {
        GArrayDataBase_Reserve_daf10(&arrayState->elements, &arrayState->elements, 0);
    }
    arrayState->elementCount = 0;
    void* g = GMemory_pGlobalHeap;
    return ((long long (*)(GMemoryHeap*, void*))((GMemoryHeap*)g)->vtbl->Free)((GMemoryHeap*)g, (void*)arrayState->elements);
}
