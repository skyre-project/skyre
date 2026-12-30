// name: hkVectorN::hkVectorN(const hkVectorN&)  // src: HAVOK_SDK (declared in hkVectorN.h; allocates on the thread's heap and copies the elements)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c467a0_cursor_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c467a0_cursor_el {
    unsigned char quad[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c467a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c467a0_a2 {
    void* elements;                        // 00  src: GUESS (medium)
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c467a0_a2) == 0x10, "Struct_140c467a0_a2 layout");
}

namespace {
// Struct_140c467a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c467a0_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c467a0_a1) == 0x10, "Struct_140c467a0_a1 layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c467a0(Struct_140c467a0_a1* self /* src: GUESS (medium) */, Struct_140c467a0_a2* object /* src: GUESS (low) */) {
    self->size = object->size;
    self->capacityAndFlags = 0;
    int unk08 = object->size;
    if (unk08) {
        int numQuads = (unk08 + 3) >> 2;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        char* cursor = (char*)((void* (*)(hkMemoryAllocator*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockAlloc)(obj, 0x10 * numQuads);
        char* dstEnd = (char*)ARRAY_ELEMENT(Struct_140c467a0_cursor_el, cursor, numQuads);
        self->elements = cursor;
        __m128* i = (__m128*)object->elements;
        __m128 quad;
        char* dstQuad;
        for (; cursor != dstEnd; *(__m128*)dstQuad = quad) {
            quad = *i++;
            dstQuad = cursor;
            cursor += 0x10;
        }
        self->capacityAndFlags = 0x80000000u;
    }
    return (char*)self;
}
