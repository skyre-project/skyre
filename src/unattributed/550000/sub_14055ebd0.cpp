// name: ByteBuffer::WriteVector4  // src: GUESS (confidence: medium) (reserves 16 bytes via ReserveAdvance, then copies 16 bytes from src into it)
#include "types/Struct_14055ebd0.h"
#include "types/Struct_14055f110.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>

// Opaque_14055ebd0_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055ebd0_dest;

// Opaque_14055ebd0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055ebd0_src;

extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);

// Resolve a 16-byte slot via sub_14055f110 and store *src there; null-base path stores to address 0.
extern "C" void* sub_14055ebd0(Struct_14055ebd0* owner /* src: GUESS (low) */, Opaque_14055ebd0_src* src /* src: GUESS (medium) */) {
    char slotBuf[24];  // src: GUESS (medium) scratch buffer for the resolver
    Struct_14055f110* slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance(owner, slotBuf, 0x10);  // src: GUESS (medium)
    void* base = slot->buffer;  // src: GUESS (medium)
    if (base) {
        Opaque_14055ebd0_dest* dest = (Opaque_14055ebd0_dest*)((char*)*(void**)base + slot->offset);  // src: GUESS (medium)
        _mm_storeu_ps((float*)dest, _mm_loadu_ps((const float*)src));
        return dest;  // src: GUESS (low)
    }
    _mm_storeu_ps(nullptr, _mm_loadu_ps((const float*)src));
    return nullptr;
}
