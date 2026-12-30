// name: FixedString::FixedString_Copy_14144afa0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
#include "global_names.h"  // global names

namespace {
// Struct_14144afa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144afa0_a1 {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14144afa0_a1) == 0x28, "Struct_14144afa0_a1 layout");
}

namespace {
// Struct_14144afa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144afa0_a2 {
    void* heapBegin;                        // 00  src: GUESS (low)
    void* heapEnd;                        // 08  src: GUESS (low)
    void* heapCapacity;                        // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (medium)
    unsigned char inlineChars;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14144afa0_a2) == 0x28, "Struct_14144afa0_a2 layout");
}
extern "C" void* FixedString_Append_702c0(void* dst, void* src, long long n);  // 1412702c0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// Move-assign container at self from source (inline-buffer aware), returns self.
extern "C" void* sub_14144afa0(Struct_14144afa0_a1* self /* src: GUESS (medium) */, Struct_14144afa0_a2* source /* src: GUESS (medium) */) {
    self->length = 0;
    self->inlineChars = 0;
    self->heapEnd = self->heapBegin;
    if (source->heapCapacity == source->heapBegin) {
        FixedString_Append_702c0(self, &source->inlineChars, source->length);
    } else {
        if ((char*)self != (char*)source) {
            void* v = self->heapBegin;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
                self->heapBegin = 0;
                self->heapEnd = 0;
                self->heapCapacity = 0;
            }
            self->heapBegin = source->heapBegin;
            self->heapEnd = source->heapEnd;
            self->heapCapacity = source->heapCapacity;
            source->heapBegin = 0;
            source->heapEnd = 0;
            source->heapCapacity = 0;
        }
        self->length = source->length;
    }
    source->length = 0;
    source->inlineChars = 0;
    source->heapEnd = source->heapBegin;
    return self;
}
