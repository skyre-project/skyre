// name: bhkCompressedMeshShape::ResolveSubShapeIndex  // src: GUESS (confidence: low) (reads word at +8, 0xFFFF sentinel keeps the index, else substitutes it; then virtual dispatch via TL)
// sub_1410ab840: TLS-indirected virtual dispatch with word-sentinel argument substitution
#include "global_names.h"  // global names

namespace {
// Struct_1410ab840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ab840_self {
    unsigned char _pad_0[0x8];
    unsigned short shortKey;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410ab840_self) == 0x10, "Struct_1410ab840_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// Reads a 16-bit word at +8; 0xFFFF means "keep the caller's index", otherwise the word replaces it.
extern "C" long long sub_1410ab840(Struct_1410ab840_self* self /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int shortKey = self->shortKey;  // src: GUESS (low)
        void* dispatcher = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if ((unsigned short)shortKey != 0xFFFF)
            index = shortKey;
        // Dispatch through vtable slot 2 of the TLS-held dispatcher object.
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, self, index);
    } catch (...) {
        throw;
    }
}
