// name: BuildBitmaskForEntries  // src: GUESS (confidence: low) (allocates a bitmask sized from owner+0x24, sets bits per entry via a vtable query and helper predica)
#include "types/Struct_14053e300.h"
#include "types/MemoryManager.h"
#include <math.h>

// Opaque_14053ea50_bits: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053ea50_bits;
// Builds a bitmask of ceil((owner->+0x24 + 1) / 8) bytes for count indexed entries via vtable queries and helpers.
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* dst, int val, unsigned long long size);  // 1415a97f8
extern "C" unsigned char sub_14053e300(Struct_14053e300* a3, unsigned v, unsigned short n);
extern "C" void sub_14053e3f0(Struct_14053e300* a3, unsigned v, void* bits, unsigned start, unsigned rem);

extern "C" void* sub_14053ea50(unsigned short count /* src: GUESS (medium) */, char* source /* src: GUESS (low) */, Struct_14053e300* owner /* src: GUESS (low) */) {
    unsigned int byteCount = ((unsigned int)owner->unk24 + 7) >> 3;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14053ea50_bits* bits = (Opaque_14053ea50_bits*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteCount, 0, false);  // src: GUESS (medium)
    crt_memset(bits, 0, byteCount);
    unsigned short index = 0;  // src: GUESS (medium)
    for (; index < count; ++index) {
        unsigned value = (*(unsigned (**)(void*, unsigned))(*(char**)source + 0x18))(source, index);  // src: GUESS (low)
        if (sub_14053e300(owner, value, count - index - 1)) {
            unsigned bitIndex = index;  // src: GUESS (medium)
            ((unsigned char*)bits)[bitIndex >> 3] |= (unsigned char)(1 << (bitIndex & 7));
        }
    }
    ((unsigned char*)bits)[count >> 3] |= (unsigned char)(1 << (count & 7));
    unsigned lastValue = (*(unsigned (**)(void*, unsigned))(*(char**)source + 0x18))(source, count);  // src: GUESS (low)
    sub_14053e3f0(owner, lastValue, bits, (unsigned)index + 1, (unsigned)owner->unk24 - count - 1);
    return bits;
}
