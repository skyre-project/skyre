// name: CreateAndRegisterChild  // src: GUESS (confidence: low) (allocs 0x148 object, constructs it with owner/arg, calls vtable+0x70, appends to owner+0x58 vector)
// sub_141612bb0: lazy-init singleton alloc (0x148), ctor via sub_141624e90, vcall+0x70, push into a1+0x58 vector.
#include "types/MemoryManager.h"

// Opaque_141612bb0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141612bb0_arg;

namespace {
// Struct_141612bb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612bb0_owner {
    unsigned char _pad_0[0x58];
    unsigned char entries[0x8];           // 58  src: GUESS (medium)
    void* last;                        // 60  src: GUESS (medium)
    void* capacityEnd;                        // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141612bb0_owner) == 0x70, "Struct_141612bb0_owner layout");
}
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_element;
struct UI_listEntry;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" UI_listEntry* UI_listEntry_ctor(void* obj, UI_element* parent, void* content);  // 141624e90
extern "C" long long Vector_InsertReallocate(const void** vec, const void* pos, void* item);  // 140140d70

extern "C" long long sub_141612bb0(Struct_141612bb0_owner* owner /* src: GUESS (medium) */, Opaque_141612bb0_arg* arg /* src: GUESS (low) */) {
    try {
        // One-time init of the memory manager; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (medium)
        void* created;  // src: GUESS (medium)
        if (obj)
            created = UI_listEntry_ctor(obj, (UI_element*)owner, arg);
        else
            created = 0;
        obj = created;
        // Virtual slot 0x70 of the new object; its return value is passed back to the caller.
        long long result = (*(long long (**)(void*))(*(char**)created + 0x70))(created);  // src: GUESS (low)
        // owner+0x60 is the vector end pointer, owner+0x68 the capacity end
        char* end = (char*)owner->last;  // src: GUESS (medium)
        // Grow via Vector_InsertReallocate when the vector is full, otherwise append in place.
        if ((char*)owner->capacityEnd == end)
            return Vector_InsertReallocate((const void**)(&owner->entries), end, &obj);
        *(void**)end = created;
        *(long long*)&owner->last += 8;
        return result;
    } catch (...) {
        throw;
    }
}
