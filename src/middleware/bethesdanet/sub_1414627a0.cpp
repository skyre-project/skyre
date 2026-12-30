// name: FixedString::FixedString_Copy_1414627a0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// sub_1414627a0: move-assign a container-like record (begin/end/cap, size at +0x18, flag at +0x20) from a2 into a1, returns a1
#include "global_names.h"  // global names

namespace {
// Struct_1414627a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414627a0_self {
    long long heapBegin;                    // 00  src: GUESS (low)
    long long heapEnd;                    // 08  src: GUESS (low)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414627a0_self) == 0x28, "Struct_1414627a0_self layout");
}

namespace {
// Struct_1414627a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414627a0_src {
    long long heapBegin;                    // 00  src: GUESS (low)
    long long heapEnd;                    // 08  src: GUESS (low)
    long long heapCapacity;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414627a0_src) == 0x28, "Struct_1414627a0_src layout");
}
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long sub_1414627a0(long long dest /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    Struct_1414627a0_self* self = (Struct_1414627a0_self*)dest;
    Struct_1414627a0_src* src = (Struct_1414627a0_src*)source;
    self->length = 0;
    self->inlineChars = 0;
    self->heapEnd = self->heapBegin;
    if (src->heapCapacity == src->heapBegin) {
        FixedString_512_Append((long long*)self, source + 0x20, src->length);
    } else {
        if ((char*)self != (char*)src) {
            void* v = (void*)self->heapBegin;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(v);
                self->heapBegin = 0;
                self->heapEnd = 0;
                self->heapCapacity = 0;
            }
            self->heapBegin = src->heapBegin;
            self->heapEnd = src->heapEnd;
            self->heapCapacity = src->heapCapacity;
            src->heapBegin = 0;
            src->heapEnd = 0;
            src->heapCapacity = 0;
        }
        self->length = src->length;
    }
    src->length = 0;
    src->inlineChars = 0;
    src->heapEnd = src->heapBegin;
    return dest;
}
