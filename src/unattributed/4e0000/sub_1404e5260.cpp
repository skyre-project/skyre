// name: BSTArray::ReserveForAppend  // src: GUESS (confidence: medium) (computes size+addCount, grows only if it exceeds capacity, then calls the allocator helper)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void sub_1404e5260(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned addCount /* src: GUESS (medium) */) {
    try {
        unsigned capacity = arr->capacity;  // src: GUESS (high) current allocated capacity
        unsigned required = addCount + arr->size;  // src: GUESS (high) size after append
        if (required > capacity) {  // grow only when the append does not fit
            struct CallbackFrame {
                void* vt;
                char* self;
            } frame;  // src: GUESS (medium) allocator callback context
            frame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            frame.self = (char*)arr;
            // the allocator helper reads the array state back through the callback frame
            BSTArrayBase_SetAllocSize(&arr->size, &frame, capacity, required, 0x18);
        }
    } catch (...) {
        throw;
    }
}
