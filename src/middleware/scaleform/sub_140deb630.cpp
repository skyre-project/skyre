// name: GArrayDataBase<GPtr<FuncTreeItem>>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size, drops the items over it and makes the block larger or smaller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140deb630: array resize (shrink destroys tail elements, grow/shrink-reserve via sub_140deb450, then store new size)
#include "types/Struct_140deb450.h"
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_Reserve(Struct_140deb450* self, void* pheapAddr, unsigned long long n);
extern "C" void RefCountImpl_Release(void* elem);  // 140cf3250

extern "C" void sub_140deb630(Struct_140deb450* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    Struct_140deb450* p = self;
    unsigned long long size = p->unk08;
    if (newSize < size) {
        void** item = (void**)(&((unsigned long long*)p->items)[size - 1]);
        unsigned long long remaining = size - newSize;
        if (size != newSize) {
            do {
                if (*item)
                    RefCountImpl_Release(*item);
                item = item - 1;
                --remaining;
            } while (remaining);
        }
        if (newSize < ((unsigned long long)p->capacity >> 1))
            GArrayDataBase_GPtr_FuncTreeItem_Reserve(self, pheapAddr, newSize);
    } else if (newSize >= (unsigned long long)p->capacity) {
        GArrayDataBase_GPtr_FuncTreeItem_Reserve(self, pheapAddr, newSize + (newSize >> 2));
    }
    p->unk08 = newSize;
}
