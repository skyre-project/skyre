// name: DownloadProgressBar::~DownloadProgressBar  // src: GUESS (confidence: high) (resets vtable, frees element array and owned object, conditional deletethis, 0xa0 scalar-deleting dt)
// DownloadProgressBar dtor body: reset vtable, free element array and owned object, optional delete(this, 0xa0).
#include "types/MemoryManager.h"
#include "types/UI_element.h"
#include "types/DownloadProgressBar.h"
#include "global_names.h"  // global names

namespace {
// Struct_140119920_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119920_rbx {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140119920_rbx) == 0x10, "Struct_140119920_rbx layout");
}
extern "C" char DAT_141b582f0[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00

extern "C" void* sub_140119920(DownloadProgressBar* progressBar /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    *(void**)progressBar = (void*)DownloadProgressBar_vftable;
    Struct_140119920_rbx* rbx = (Struct_140119920_rbx*)*(char**)&progressBar->callbacks;
    if (rbx) {
        unsigned n = progressBar->callbacks.size;
        if (n) {
            char* p = (char*)&rbx->controlBlock;
            unsigned i = n;
            do {
                if (*(void**)p)
                    SharedPtrControlBlock_Decref(*(void**)p);
                p += 0x10;
                --i;
            } while (i);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&progressBar->callbacks);
        progressBar->callbacks.size = 0;
    }
    ReleaseEntryArray_0bf00((char*)&progressBar->callbacks);
    char* b = *(char**)&progressBar->unk78;
    if (b) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(b, false);
        *(void**)&progressBar->unk78 = 0;
    }
    progressBar->UI_element::Destruct();
    if (freeFlag & 1)
        operator_delete_sized((char*)progressBar, 0xa0);
    return ((void*)progressBar);
}
