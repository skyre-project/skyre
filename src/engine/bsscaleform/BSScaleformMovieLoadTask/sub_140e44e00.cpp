// name: BSTArray_SetSize  // src: GUESS (confidence: medium) (resizes a 0x88-stride array, destroys tail elements on shrink, reserves with 25% headroom on growth)
// sub_140e44e00: resize element array (0x88-byte elements); destroys tail on shrink, reserves on growth
#include "types/Struct_140e44b80.h"
#include <stddef.h>
#include "skd_ints.h"
namespace {
// Struct_140e44e00_tag: the fields this code uses; src: SHAPE (class not known)
struct Struct_140e44e00_tag {
    unsigned char _pad_0[0x20];
    unsigned char textFormat[0x48];          // 20  src: GUESS (medium)
    unsigned char unk68[0x20];          // 68
};
static_assert(sizeof(Struct_140e44e00_tag) == 0x88, "Struct_140e44e00_tag layout");
}

// Opaque_140e44e00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e44e00_ctx;

extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void sub_140e44b80(void* self, void* allocator, unsigned long long n);

extern "C" void sub_140e44e00(Struct_140e44b80* array /* src: GUESS (medium) */, Opaque_140e44e00_ctx* ctx /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (high) */) {
    unsigned long long oldCount = array->entryCount;  // src: GUESS (high)
    if (newCount >= oldCount) {
        if (newCount < (unsigned long long)array->entryCapacity) {
            array->entryCount = newCount;
        } else {
            // growth past capacity: reserve with 25% headroom
            sub_140e44b80(array, ctx, newCount + (newCount >> 2));
            array->entryCount = newCount;
        }
    } else {
        u64 remaining = oldCount - newCount;  // src: GUESS (medium)
        if (oldCount != newCount) {
            // shrink: destroy elements from the tail, last to first
            char* elem = (char*)((Struct_140e44e00_tag*)array->entries)[oldCount - 1].textFormat;  // src: GUESS (medium)
            do {
                GFxTextParagraphFormat_FreeTabStops(elem + 0x48);
                GFxTextFormat_dtor(elem);
                elem -= 0x88;
                --remaining;
            } while (remaining);
        }
        // shrink well below capacity: release the excess storage
        if (newCount < ((unsigned long long)array->entryCapacity >> 1))
            sub_140e44b80(array, ctx, newCount);
        array->entryCount = newCount;
    }
}
