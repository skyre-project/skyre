// name: Buffer_Reset  // src: GUESS (confidence: low) (checks heap-or-inline data pointer at +8, frees via sub_140ce2900, zeroes count at +0x408)
// sub_140863210: conditionally tear down the buffer at a1 (if non-null), zero the count at +0x408, then call the cleanup on +0x408.
#include <windows.h>

// Opaque_140863210_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140863210_payload;

namespace {
// Struct_140863210_buffer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140863210_buffer {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x3F8];
    int count;  // 408  src: GUESS (medium)
    unsigned char _pad_40C[0x4];
};
static_assert(sizeof(Struct_140863210_buffer) == 0x410, "Struct_140863210_buffer layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140863210(Struct_140863210_buffer* buffer /* src: GUESS (medium) */) {
    try {
        // Pointer is either stored at +8 or the inline storage at +8, depending on the flag at offset 0.
        Opaque_140863210_payload* payload = (Opaque_140863210_payload*)((buffer->allocFlags >= 0) ? (char*)buffer->entries : (char*)&buffer->entries);  // src: GUESS (medium)
        if (payload) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(buffer);
            buffer->count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
