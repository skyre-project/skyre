// name: std::vector<0x60>::_Emplace_reallocate_14144a020  // src: GUESS (confidence: high) (Vector<0x60-byte elem>::_Reallocate_insert-style grow: allocate 1.5x, relocate, insert at index)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector<0x60-byte elem>::_Reallocate_insert-style grow: allocate 1.5x, relocate, insert at index.
#include "global_names.h"  // global names

namespace {
// Struct_14144a020_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144a020_v13 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x3F];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144a020_v13) == 0x68, "Struct_14144a020_v13 layout");
}
extern "C" void std_Uninitialized_move_4a9d0(void* a, void* b, void* c, void* d);  // 14144a9d0
extern "C" void std_Destroy_range_64ee0(void* a, void* b, void* c);  // 141264ee0
extern "C" void std_vector_Xlen_74160(void);  // 141274160
extern "C" void std_Destroy_range_a3210(void* a, void* b, void* c);  // 1412a3210
extern "C" void sub_14144c7d0(char* a, char* b);
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14144a020(long long* object /* src: GUESS (low) */, long long position /* src: GUESS (medium) */) {
    long long insertIndex = (position - object[0]) / 0x60;
    long long oldSize = (object[1] - object[0]) / 0x60;
    if (oldSize == 0x2AAAAAAAAAAAAAALL)
        std_vector_Xlen_74160();
    unsigned long long newSize = (unsigned long long)oldSize + 1;
    unsigned long long oldCapacity = (object[2] - object[0]) / 0x60;
    unsigned long long newCapacity;
    if (oldCapacity <= 0x2AAAAAAAAAAAAAAull - (oldCapacity >> 1)) {
        newCapacity = oldCapacity + (oldCapacity >> 1);
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }
    unsigned long long capacity = newCapacity;
    char* newBuffer = (char*)(*(void* (**)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(0x60 * newCapacity);
    char* placed;
    char* insertedField;
    long long insertOffset;
    try {
        insertOffset = 0x60 * insertIndex;
        Struct_14144a020_v13* entry = (Struct_14144a020_v13*)(newBuffer + insertOffset);
        char* unk60 = (char*)&entry->unk60;
        insertedField = unk60;
        entry->unk00 = 0;
        entry->unk08 = 0;
        entry->unk10 = 0;
        entry->unk18 = 0;
        entry->unk20 = 0;
        entry->unk08 = *(long long*)(newBuffer + insertOffset);
        placed = newBuffer + insertOffset;
        long long oldEnd = object[1];
        long long oldBegin = object[0];
        if (position == oldEnd) {
            std_Uninitialized_move_4a9d0((void*)oldBegin, (void*)oldEnd, newBuffer, object);
        } else {
            std_Uninitialized_move_4a9d0((void*)oldBegin, (void*)position, newBuffer, object);
            placed = newBuffer;
            std_Uninitialized_move_4a9d0((void*)position, (void*)object[1], unk60, object);
        }
    } catch (...) {
        std_Destroy_range_a3210(object, placed, insertedField);
        sub_14144c7d0((char*)object, (char*)capacity);
        throw;
    }
    if (object[0]) {
        std_Destroy_range_64ee0((void*)object[0], (void*)object[1], object);
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            if (*(void**)g_bnet_ModDetails_dtor_ptr)
                (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)((void*)object[0]);
        }
    }
    object[0] = (long long)newBuffer;
    object[1] = (long long)(newBuffer + 0x60 * newSize);
    object[2] = (long long)(newBuffer + 0x60 * newCapacity);
    return insertOffset + object[0];
}
