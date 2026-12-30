// name: ReleaseMenuTexture  // src: GUESS (confidence: medium) (takes the slot's image out of the global list, destroys it and clears the slot; used by marketplace resources)
// sub_1415d4d00 -- unregister an object from the global pointer registry vector
// {begin = DAT_14369adc8, end = DAT_14369add0}: if *slot is non-null and present, erase it
// (memmove down, end -= 8), release it (sub_1401212b0), and always clear *slot.
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove thunk
extern "C" long long* sub_1401212b0(void* obj);
extern "C" char* DAT_14369adc8;
extern "C" char* DAT_14369add0;

#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415d4d00_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d4d00_slot {
    void* texture;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d4d00_slot) == 0x8, "Struct_1415d4d00_slot layout");
}

extern "C" void sub_1415d4d00(Struct_1415d4d00_slot* slot /* src: GUESS (medium) */) {
    void* obj = slot->texture;  // src: GUESS (medium) (object held by slot)
    if (obj == 0) {
        _ReadWriteBarrier();
        slot->texture = 0;
        return;
    }
    unsigned long long i = 0;  // src: GUESS (high) (loop index over registry entries)
    unsigned long long n = (unsigned long long)(g_EraseElementShiftTail8_vector - g_StaticInit_FreeGlobalPtrVector_vector) >> 3;  // src: GUESS (medium) (entry count)
    if (n == 0) {
        slot->texture = (void*)n;  // n is 0 on this path, so this clears the slot
        return;
    }
    do {
        if (((void**)g_StaticInit_FreeGlobalPtrVector_vector)[i] == obj) {
            char* dst = g_StaticInit_FreeGlobalPtrVector_vector + i * 8;  // src: GUESS (high) (slot being erased)
            char* src = dst + 8;  // src: GUESS (high) (next entry, shifted down)
            crt_memmove(dst, src, g_EraseElementShiftTail8_vector - src);
            g_EraseElementShiftTail8_vector = g_EraseElementShiftTail8_vector - 8;
            sub_1401212b0(obj);
            slot->texture = 0;
            return;
        }
        i = (unsigned)i + 1;
    } while (i < n);
    slot->texture = 0;
}
