// name: RegisterNamedEntry  // src: GUESS (confidence: low) (allocates 0x28 entry from MM, fills name and copies, then stores pointer into array at returned inde)
// Allocates a 0x28 record from the MM, fills it from a2/a3, and registers it in a4's pointer array.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_14060c930_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060c930_entry {
    unsigned char _pad_0[0x8];
    void* otherPtr;                        // 08  src: GUESS (low)
    unsigned char version[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060c930_entry) == 0x18, "Struct_14060c930_entry layout");
}

// Opaque_14060c930_otherCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060c930_otherCopy;

// Opaque_14060c930_otherPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060c930_otherPtr;
struct Rec;
struct IAllocatorFunctor;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" unsigned long long BSPlatform_ContentId_ToNumber_AndRelease(void* p);  // 14125b260
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417e16e8[];

extern "C" void sub_14060c930(const char* name /* src: GUESS (medium) */, Rec* other /* src: GUESS (medium) */, Rec* source /* src: GUESS (medium) */, clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    void* functor[4];  // src: GUESS (low) IAllocatorFunctor storage
    char copy[24];  // src: GUESS (low) temporary Rec copy of source
    char tmp[96];  // src: GUESS (low) temporary Rec copy of other
    functor[2] = (void*)0xFFFFFFFFFFFFFFFEULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14060c930_entry* entry = (Struct_14060c930_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ULL, 0u, false);  // src: GUESS (medium) new 0x28 record
    if (entry) {
        functor[3] = copy;
        char* sourceCopy = (char*)Rec_ctor_e7ac0(copy, source);  // src: GUESS (medium)
        functor[0] = sourceCopy;
        Opaque_14060c930_otherCopy* otherCopy = (Opaque_14060c930_otherCopy*)BSPlatform_ContentId_ContentId_Copy(tmp, other);  // src: GUESS (medium)
        Opaque_14060c930_otherPtr* otherPtr = (Opaque_14060c930_otherPtr*)BSPlatform_ContentId_ToNumber_AndRelease(otherCopy);  // src: GUESS (low)
        BSFixedString_ctor_b0f90(entry, name);
        entry->otherPtr = otherPtr;
        Rec_ctor_e7ac0(&entry->version, sourceCopy);
        FreeBlockAndNull_Member08(sourceCopy);
    } else {
        entry = 0;
    }
    functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor[1] = array;
    unsigned index /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&array->size, functor,
                                                                             array->capacity, 8u);
    if (index != 0xFFFFFFFFu)
        ((void**)*(char**)&array->data)[index] = entry;
    BSPlatform_ContentId_dtor(other);
    return FreeBlockAndNull_Member08(source);
}
