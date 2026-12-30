// name: UI_DialogDownloadCC::~UI_DialogDownloadCC  // src: GUESS (confidence: high) (resets vtable, releases child array at +0xC0, optional delete via flag bit 1)
// Scalar deleting destructor: clears the pointer in DAT_14369ace0 and drops the shared pointers in the array at +0xC0.
#include "bst_array_destroy.h"
#include "types/UI_Dialog.h"
#include "types/UI_DialogDownloadCC.h"
#include "global_names.h"  // global names

namespace {
struct SharedPointer {  // std::shared_ptr
    void* object;       // 00
    void* refCount;     // 08
};
}

extern "C" char DAT_141b5aec8[];  // UI_DialogDownloadCC's vtable
extern "C" void* DAT_14369ace0;
extern "C" void SharedPtrControlBlock_Decref(void* refCount);  // 14010bd30: drops one strong reference
extern "C" void ReleaseEntryArray_0bf00(void* array);  // 14010bf00: the array's destructor; its items are gone by then
extern "C" void operator_delete_sized(void* block, unsigned long long);  // 1415a743c: operator delete

extern "C" UI_DialogDownloadCC* sub_14013efb0(UI_DialogDownloadCC* self, unsigned char flags) {
    *(const void**)self = UI_DialogDownloadCC_vftable;
    g_UI_DialogDownloadCC_pUI_DialogDownloadCC = nullptr;

    auto& downloads = (clib::BSTArray<SharedPointer>&)self->downloads;
    if (downloads.items) {
        SharedPointer* download = downloads.items;
        for (uint32_t left = downloads.size; left; --left, ++download) {
            if (download->refCount)
                SharedPtrControlBlock_Decref(download->refCount);
        }
        BSTArrayHeapAllocator_Deallocate(&downloads.data);
        downloads.size = 0;
    }
    ReleaseEntryArray_0bf00(&downloads);

    self->UI_Dialog::Destruct();
    if (flags & 1)
        operator_delete_sized(self, 0xd8);
    return self;
}
