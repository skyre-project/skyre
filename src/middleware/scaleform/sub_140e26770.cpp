// name: GFxPathAllocator::AllocMemoryBlock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670; declared unsigned char * GFxPathAllocator::AllocMemoryBlock(unsigned long,unsigned long))
// locals: src: GUESS (confidence: medium) (named from their use)
// Block-list allocator step: reuse current block if it fits, else allocate a new node via MM vfunc+0x70; returns free-space ptr/size.
#include "types/GFxPathAllocator__Page.h"
#include "types/GFxPathAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e26770_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e26770_v3 {
    unsigned long long unk00;           // 00
    unsigned int freeBytes;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e26770_v3) == 0x10, "Struct_140e26770_v3 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned __int64 sub_140e26770(GFxPathAllocator* self, unsigned int sizeForCurrentPage, unsigned int sizeInNewPage) {
    Struct_140e26770_v3* lastPage = (Struct_140e26770_v3*)self->pLastPage;
    unsigned short curSizeInNewPage = sizeInNewPage;
    __int64 freeBytes = self->FreeBytes;
    if (lastPage && (unsigned int)freeBytes >= sizeForCurrentPage) {
        curSizeInNewPage = sizeForCurrentPage;
    } else {
        unsigned int defaultPageSize = self->DefaultPageSize;
        freeBytes = sizeInNewPage;
        if (sizeInNewPage <= defaultPageSize)
            freeBytes = defaultPageSize;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        lastPage = (Struct_140e26770_v3*)mm->vtbl->AllocAutoHeap_E(mm, self, freeBytes + 0x10, 0);
        lastPage->unk00 = 0;
        lastPage->freeBytes = freeBytes;
        char* cur = (char*)self->pLastPage;
        if (cur) {
            *(char**)cur = (char*)lastPage;
            self->pLastPage->PageSize -= self->FreeBytes;
        }
        bool zf = self->pFirstPage == nullptr;
        *(void**)&self->pLastPage = lastPage;
        if (zf)
            *(void**)&self->pFirstPage = lastPage;
    }
    unsigned __int64 result = (unsigned __int64)lastPage->freeBytes - (unsigned __int64)(unsigned int)freeBytes + (unsigned __int64)lastPage + 0xC;
    self->FreeBytes = freeBytes - curSizeInNewPage;
    return result;
}
