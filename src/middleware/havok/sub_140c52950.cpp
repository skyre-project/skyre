// name: hkaFootstepAnalysisInfoContainer::~hkaFootstepAnalysisInfoContainer  // src: LE_MAP (??1hkaFootstepAnalysisInfoContainer@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaFootstepAnalysisInfoContainer)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08]; call [rax+0x20].
#include "types/hkaFootstepAnalysisInfoContainer.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a0c0f0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140c52950(hkaFootstepAnalysisInfoContainer* self) {
    *(void***)self = (void**)hkaFootstepAnalysisInfoContainer_vftable;
    void** arr = (void**)self->previewInfo.data;
    long long i = self->previewInfo.size - 1;
    for (; i >= 0; arr[i--] = 0) {
        void* v5 = arr[i];
        if (v5)
            hkReferencedObject_RemoveReference((RefObj*)v5);
    }
    int v6 = self->previewInfo.capacityAndFlags;
    self->previewInfo.size = 0;
    if (v6 >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned int)) & ((*(void***)hkContainerHeapAllocator_s_alloc)[4]))(
            obj, self->previewInfo.data, (v6 & 0x3fffffff) << 3);
    }
    self->previewInfo.data = 0;
    self->previewInfo.capacityAndFlags = 0x80000000u;
    *(void***)self = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
