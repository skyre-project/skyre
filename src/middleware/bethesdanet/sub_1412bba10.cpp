// name: std::vector<0x88>::_Emplace_reallocate_1412bba10  // src: GUESS (confidence: high) (vector grow-and-insert (reallocate 0x88-byte elements, relocate, free old block))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bba10: vector grow-and-insert (reallocate 0x88-byte elements, relocate, free old block)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bba10_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bba10_v13 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bba10_v13) == 0x90, "Struct_1412bba10_v13 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void std_vector_Xlen_bd5f0();  // 1412bd5f0
extern "C" void std_Uninitialized_backout_al_dtor(void* a, void* b, void* c);  // 1412bd5d0
extern "C" void sub_1412bd610(char* a, char* b);
extern "C" void std_allocator_construct(void* a, void* b, void* c);  // 1412bbc60
extern "C" void std_Destroy_range_0x88_bbbd0(void* a, void* b, void* c, void* d);  // 1412bbbd0
extern "C" void std_Destroy_range_bb990(void* a, void* b, void* c);  // 1412bb990

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412bba10(__int64* object /* src: GUESS (low) */, __int64 insertAt /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */) {
    __int64 insertOffset = 0x88 * ((insertAt - object[0]) / 0x88);
    __int64 usedBytes = object[1] - object[0];
    if (usedBytes / 0x88 == 0x1E1E1E1E1E1E1E1LL)
        std_vector_Xlen_bd5f0();
    unsigned __int64 newSize = (unsigned __int64)(usedBytes / 0x88) + 1;
    unsigned __int64 oldCapacity = (unsigned __int64)(object[2] - object[0]) / 0x88;
    unsigned __int64 newCapacity;
    if (oldCapacity <= 0x1E1E1E1E1E1E1E1ULL - (oldCapacity >> 1)) {
        newCapacity = oldCapacity + (oldCapacity >> 1);
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }
    unsigned __int64 elementCount = newCapacity;
    __int64 byteCount = 0x88 * (__int64)newCapacity;
    char* newBlock = (char*)((void* (*)(unsigned __int64))g_bnet_ModDetails_dtor_pItem)(byteCount);
    Struct_1412bba10_v13* slotPtr = (Struct_1412bba10_v13*)(newBlock + insertOffset);
    char* copy;
    try {
        std_allocator_construct(object, slotPtr, (void*)source);
        copy = (char*)slotPtr;
        __int64 oldEnd = object[1];
        __int64 oldBegin = object[0];
        if (insertAt == oldEnd) {
            std_Destroy_range_0x88_bbbd0((void*)oldBegin, (void*)oldEnd, newBlock, object);
        } else {
            std_Destroy_range_0x88_bbbd0((void*)oldBegin, (void*)insertAt, newBlock, object);
            copy = newBlock;
            std_Destroy_range_0x88_bbbd0((void*)insertAt, (void*)object[1], &slotPtr->unk88, object);
        }
    } catch (...) {
        std_Uninitialized_backout_al_dtor(object, copy, &slotPtr->unk88);
        sub_1412bd610((char*)object, newBlock);
        throw;
    }
    if (object[0]) {
        std_Destroy_range_bb990((void*)object[0], (void*)object[1], object);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)object[0]);
        }
    }
    object[0] = (__int64)newBlock;
    object[1] = (__int64)(newBlock + 0x88 * newSize);
    object[2] = (__int64)(newBlock + byteCount);
    return insertOffset + object[0];
}
