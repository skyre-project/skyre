// name: std::vector<0x60>::_Emplace_reallocate_1413f7550  // src: GUESS (confidence: high) (Vector<96-byte elem> emplace-with-reallocate: grow buffer, construct element at pos, relocate ranges, return new element)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413f7550: cloned from sub_1414516e0 (same instruction shape; address references re-pointed by shapeclone.py)
// Vector<96-byte elem> emplace-with-reallocate: grow buffer, construct element at pos, relocate ranges, return new element.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f7550_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f7550_v14 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f7550_v14) == 0x68, "Struct_1413f7550_v14 layout");
}

extern "C" void std_vector_Xlen_041a0();  // 1414041a0
extern "C" void FixedString_FixedString_Move_f9910(char* a, char* b);  // 1413f9910
extern "C" void std_Destroy_range_7bde0(char* a, char* b, char* c);  // 14137bde0
extern "C" void std_Uninitialized_move_0x60(char* a, char* b, char* c, void* d, char* e, char* f);  // 1413f8190
extern "C" void std_Destroy_range_a32d0(char* a, char* b, char* c);  // 1412a32d0
extern "C" void sub_1414567c0(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413f7550(__int64* object /* src: GUESS (low) */, __int64 place /* src: GUESS (medium) */, __int64 entry /* src: GUESS (medium) */) {
    __int64 oldBegin = *object;
    __int64 insertIndex = (place - oldBegin) / 0x60;
    __int64 usedBytes = object[1] - oldBegin;
    if (usedBytes / 0x60 == 0x2AAAAAAAAAAAAAALL)
        std_vector_Xlen_041a0();
    unsigned __int64 newSize = usedBytes / 0x60 + 1;
    unsigned __int64 oldCapacity = (object[2] - oldBegin) / 0x60;
    unsigned __int64 newCapacity;
    if (oldCapacity <= 0x2AAAAAAAAAAAAAALL - (oldCapacity >> 1)) {
        newCapacity = oldCapacity + (oldCapacity >> 1);
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }
    unsigned __int64 cap = newCapacity;
    __int64 byteCount = 0x60 * cap;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(byteCount);
    __int64 insertOffset = 0x60 * insertIndex;
    Struct_1413f7550_v14* inserted = (Struct_1413f7550_v14*)(insertOffset + (__int64)newBuffer);
    FixedString_FixedString_Move_f9910((char*)inserted, (char*)entry);
    try {
        char* oldEnd = (char*)object[1];
        char* oldFirst = (char*)*object;
        if (place == (__int64)oldEnd) {
            std_Uninitialized_move_0x60(oldFirst, oldEnd, newBuffer, object, (char*)&inserted->unk60, newBuffer);
        } else {
            std_Uninitialized_move_0x60(oldFirst, (char*)place, newBuffer, object, (char*)&inserted->unk60, newBuffer);
            std_Uninitialized_move_0x60((char*)place, (char*)object[1], (char*)&inserted->unk60, object, (char*)&inserted->unk60, newBuffer);
        }
    } catch (...) {
        std_Destroy_range_a32d0((char*)object, newBuffer, (char*)inserted);
        sub_1414567c0((char*)object, newBuffer);
        throw;
    }
    if (*object) {
        std_Destroy_range_7bde0((char*)*object, (char*)object[1], (char*)object);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)*object);
        }
    }
    *object = (__int64)newBuffer;
    object[1] = (__int64)(newBuffer + 0x60 * newSize);
    object[2] = byteCount + (__int64)newBuffer;
    return insertOffset + *object;
}
