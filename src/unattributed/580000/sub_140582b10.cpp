// name: ClearDeferredDeleteQueue  // src: GUESS (confidence: low) (walks global array, frees each non-null entry via sized free 0x38, resets end to begin)
// Walks the global [DAT_143210e40, DAT_143210e48) array, releases each non-null entry, then resets end=begin.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140582850_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140582850_entry;

extern "C" void sub_140583440(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_143210e40;
extern "C" void* DAT_143210e48;

extern "C" void* sub_140582b10() {
    void** cursor = (void**)g_StaticVector_Destroy_vector;  // src: GUESS (high) iterator over the array
    if (cursor != (void**)g_ClearDeferredDeleteQueue_ptr) {
        do {
            Opaque_140582850_entry* entry = (Opaque_140582850_entry*)*cursor;  // src: GUESS (medium) element at cursor
            if (entry) {
                sub_140583440(entry);
                operator_delete_sized(entry, 0x38);
            }
            ++cursor;
        } while (cursor != (void**)g_ClearDeferredDeleteQueue_ptr);
    }
    g_ClearDeferredDeleteQueue_ptr = g_StaticVector_Destroy_vector;  // reset end to begin
    return g_StaticVector_Destroy_vector;
}
