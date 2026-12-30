// name: BSPlatform::AppendEntriesToArray  // src: GUESS (confidence: low) (loops over list entries, copies 0x38-byte records into out via ReserveSlot, returns out->size)
// sub_140608210: merge-copy loop over a1's entry list into a2's array; returns a2->+0x10 count.
#include "types/InstalledContent.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140608210_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140608210_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140608210_entry) == 0x18, "Struct_140608210_entry layout");
}
struct IAllocatorFunctor;
struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */);  // 140584b00
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (medium) */);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Slot8 {
    void* p;
    ~Slot8() { BSFixedString_Release(&p); }
};
struct Rec40 {
    char d[0x28];
    ~Rec40() { BSPlatform_ContentId_dtor(d); }
};
}

extern "C" unsigned sub_140608210(InstalledContent* self_ /* src: GUESS (medium) */, clib::BSTArray<void>* out /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (high)
    if (!self_->pluginEntries.size)
        return out->size;
    do {
        Struct_140608210_entry* entry = (Struct_140608210_entry*)*(char**)((char*)self_->pluginEntries.data + 8 * (size_t)i);  // src: GUESS (medium)
        Slot8 first;  // src: GUESS (low)
        Slot8 second;  // src: GUESS (low)
        Rec40 rec;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&first.p, entry);
        BSFixedString_ctor_b1040(&second.p, &entry->unk08);
        BSPlatform_ContentId_ContentId_Copy(rec.d, &entry->contentId);
        void* allocator[2];  // src: GUESS (medium)
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = out;
        unsigned idx = BSTArrayBase_AddUninitialized(&out->size, allocator,
                                                     out->capacity, 0x38);
        allocator[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFFu) {
            char* dst = *(char**)out + (size_t)idx * 0x38;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(dst, &first.p);
            BSFixedString_ctor_b1040(dst + 8, &second.p);
            BSPlatform_ContentId_ContentId_Copy(dst + 0x10, rec.d);
        }
        i++;
    } while (i < self_->pluginEntries.size);
    return out->size;
}
