// name: ByteBuffer::WriteVector4  // src: GUESS (confidence: medium) (reserves 16 bytes via ReserveAdvance, then copies 16 bytes from src into it)
#include "types/CombatBehaviorThread.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>

// Opaque_14055ebd0_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055ebd0_dest;

// Opaque_14055ebd0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055ebd0_src;

extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);

// Resolve a 16-byte slot via sub_14055f110 and store *src there; null-base path stores to address 0.
extern "C" void* sub_14055ebd0(CombatBehaviorThread* owner /* src: GUESS (low) */, Opaque_14055ebd0_src* src /* src: GUESS (medium) */) {
    char slotBuf[24];  // src: GUESS (medium) scratch buffer for the resolver
    clib::CombatBehaviorStack__ObjectPtr* slot = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance(owner, slotBuf, 0x10);  // src: GUESS (medium)
    void* base = slot->stack;  // src: GUESS (medium)
    if (base) {
        Opaque_14055ebd0_dest* dest = (Opaque_14055ebd0_dest*)((char*)*(void**)base + slot->pos);  // src: GUESS (medium)
        _mm_storeu_ps((float*)dest, _mm_loadu_ps((const float*)src));
        return dest;  // src: GUESS (low)
    }
    _mm_storeu_ps(nullptr, _mm_loadu_ps((const float*)src));
    return nullptr;
}
