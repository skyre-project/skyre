// name: BSGraphics::ReleaseBufferPairTable  // src: GUESS (confidence: low) (loops twice over stride-5 table, freeing paired pointers via MemoryManager::Deallocate under OneTime)
// sub_141555be0: two-pass loop releasing paired table pointers via sub_140cde6a0 under once-guard.
#include "record_of.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_141555be0_buffers: the fields this code uses; src: SHAPE (class not known)
struct Struct_141555be0_buffers {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x18];
};
static_assert(sizeof(Struct_141555be0_buffers) == 0x28, "Struct_141555be0_buffers layout");
}

// Opaque_141555be0_first_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141555be0_first_ptr;

// Opaque_141555be0_second_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141555be0_second_ptr;
extern "C" char DAT_143436668[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_141555be0(void) {
    void** entry = (void**)g_BSGraphics_ReleaseBufferPairTable_data;  // src: GUESS (low)
    s64 pass_count = 2;  // src: GUESS (medium) (do-while runs two passes)
    do {
        Opaque_141555be0_first_ptr* first_ptr = (Opaque_141555be0_first_ptr*)RECORD_OF(Struct_141555be0_buffers, unk08, entry)->unk00;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(first_ptr, 0);
        bool was_ready = MemoryManager_Instance_uiinitFence == 2;  // src: GUESS (low)
        Opaque_141555be0_second_ptr* second_ptr = (Opaque_141555be0_second_ptr*)entry[0];  // src: GUESS (low)
        RECORD_OF(Struct_141555be0_buffers, unk08, entry)->unk00 = nullptr;
        if (!was_ready)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(second_ptr, 0);
        entry[0] = nullptr;
        entry += 5;
    } while (--pass_count);
}
