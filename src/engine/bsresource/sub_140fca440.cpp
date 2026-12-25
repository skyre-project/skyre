// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (loops 24-byte entries releasing live ones, frees data block, resets count and pointer)
#include "task_msg_handle_lock_ref_helpers.h"

// Opaque_140fca440_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fca440_self;
// sub_140fca440 -- clear a heap array of 24-byte entries (count @+4, data @+0x20): tear down each live entry, free the block, reset header.
extern "C" void EmptyFunction_9cf40(void*, void*);  // 14019cf40
static void body(char* self) {
    char* entry = *(char**)(self + 0x20);  // src: GUESS (medium)
    if (entry != 0) {
        int remaining = *(int*)(self + 4);  // src: GUESS (medium)
        if (remaining != 0) {
            do {
                remaining--;
                // entry+0x10 is a live marker; release the pair at entry+0 / entry+8 before clearing it
                if (*(void**)(entry + 0x10) != 0) {
                    void* args[2];  // src: GUESS (low)
                    args[0] = *(void**)entry;
                    args[1] = *(void**)(entry + 8);
                    EmptyFunction_9cf40(&args[1], &args[0]);
                    *(void**)(entry + 0x10) = 0;
                }
                entry += 0x18;
            } while (remaining != 0);
            entry = *(char**)(self + 0x20);
        }
        MMFree(entry);
        *(long long*)(self + 4) = 0;
        *(void**)(self + 0x20) = 0;
        *(int*)(self + 0xc) = 0;
        return;
    }
    *(long long*)(self + 4) = 0;
    *(int*)(self + 0xc) = 0;
}

extern "C" void sub_140fca440(Opaque_140fca440_self* self) {
    try {
        body((char*)self);
    } catch (...) { throw; }
}
