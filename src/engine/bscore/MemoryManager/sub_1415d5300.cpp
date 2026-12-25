// name: MemoryManager::CreateNamedAllocator  // src: GUESS (confidence: low) (allocates 0x48-byte object from MemoryManager, initializes it with name and flags, appends to global)
// Lazily allocates a 0x48-byte object, initializes it, and appends it to a global pointer vector.
#include "types/Struct_1415d5c60.h"
#include <windows.h>
#include "types/MemoryManager.h"

namespace {
// Struct_1415d5300_vecEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d5300_vecEnd {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415d5300_vecEnd) == 0x10, "Struct_1415d5300_vecEnd layout");
}

// Opaque_1415d5300_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d5300_slot;

extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_14369add0;
extern "C" char* DAT_14369add8;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char* vector_void_ptr_EmplaceReallocate(void*, void* where, void* val);  // 140121b60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long* sub_1415d5c60(void* a1, const char* a2, void* a3);

extern "C" void* sub_1415d5300(const char* name /* src: GUESS (low) */, unsigned* flags /* src: GUESS (low) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1415d5c60* entry = (Struct_1415d5c60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) 0x48-byte entry
        if (entry)
            entry = (Struct_1415d5c60*)sub_1415d5c60(entry, name, flags);  // src: GUESS (low)
        Struct_1415d5300_vecEnd* vecEnd = (Struct_1415d5300_vecEnd*)g_EraseElementShiftTail8_vector;  // src: GUESS (medium) end pointer of global vector
        if ((char*)vecEnd == g_vector_void_ptr_EmplaceReallocate_ptr) {
            Opaque_1415d5300_slot* slot;  // src: GUESS (low) uninitialized slot passed to grow helper
            vector_void_ptr_EmplaceReallocate(slot, vecEnd, &entry);  // src: GUESS (low)
            return entry;  // src: GUESS (low)
        }
        vecEnd->unk00 = entry;
        g_EraseElementShiftTail8_vector = (char*)&vecEnd->unk08;
        return entry;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
