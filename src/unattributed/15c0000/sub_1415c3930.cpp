// name: ApplyAndReleaseString  // src: GUESS (confidence: low) (copies *strPtr or default into self+0x78, then frees the heap source via MemoryManager::Deallocate a)
// sub_1415c3930: assign *a2 (or default) into a1+0x78 string, then free *a2 via DAT_14369a810 and null it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c3930_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c3930_self {
    unsigned char _pad_0[0x78];
    unsigned char text[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415c3930_self) == 0x80, "Struct_1415c3930_self layout");
}

namespace {
// Struct_1415c3930_strPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c3930_strPtr {
    void* heap;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c3930_strPtr) == 0x8, "Struct_1415c3930_strPtr layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Copies the string at *strPtr into self+0x78, falling back to the default string when it is null.
extern "C" void sub_1415c3930(Struct_1415c3930_self* self /* src: GUESS (medium) */, Struct_1415c3930_strPtr* strPtr /* src: GUESS (medium) */) {
    char* str = (char*)strPtr->heap;  // src: GUESS (medium)
    char* text = str ? str : str_Empty_19;  // src: GUESS (medium)
    BSString_Set_0d710(&self->text, text, 0);
    char* heap = (char*)strPtr->heap;  // src: GUESS (medium)
    if (heap) {
        // Lazily initialise the allocator once before freeing the pointer.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heap, false);  // MemoryManager::Deallocate
        strPtr->heap = nullptr;
    }
}
