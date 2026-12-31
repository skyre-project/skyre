// name: MissingContent::~MissingContent  // src: GUESS (confidence: high) (resets vtable, releases members, conditional sized free 0x110 when flags & 1, scalar deleting dtor shape)
// Scalar deleting destructor of the "missing content" page: drops its shared pointer, its text and its array of entries.
#include "bst_array_destroy.h"
#include "msvc_std.h"
#include "types/MissingContent.h"
#include "global_names.h"  // global names

namespace {
struct Entry {
    void* owned;  // 00
    void* unk08;  // 08
};
struct SharedPointer {  // std::shared_ptr
    void* object;       // 00
    void* refCount;     // 08
};
}

extern "C" char DAT_141b5ba50[];                                  // MissingContent's vtable
extern "C" void SharedPtrControlBlock_Decref(void* refCount);  // 14010bd30: drops one strong reference
extern "C" void BSTArray_ClearOwnedEntries(clib::BSTArray<Entry>* entries);  // 1401446c0: frees what the entries own, then the array's storage

extern "C" MissingContent* sub_140144550(MissingContent* self, unsigned char flags) {
    auto& shared = (SharedPointer&)self->eventHandler;
    auto& text = (msvc::String&)self->contentListString;
    auto& entries = (clib::BSTArray<Entry>&)self->contentNames;

    *(const void**)self = MissingContent_vftable;

    // The destructor's body resets the pointer; its own destructor then finds it empty.
    void* refCount = shared.refCount;
    shared.object = nullptr;
    shared.refCount = nullptr;
    if (refCount)
        SharedPtrControlBlock_Decref(refCount);
    if (shared.refCount)
        SharedPtrControlBlock_Decref(shared.refCount);

    text.Tidy();

    BSTArray_ClearOwnedEntries(&entries);
    BSTArrayBase_dtor_e0ca0(&entries.size);
    BSTArrayHeapAllocator_dtor(&entries);

    self->UI_element::Destruct();
    if (flags & 1)
        operator_delete_sized(self, 0x110);
    return self;
}
