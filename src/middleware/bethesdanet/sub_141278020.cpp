// name: std::vector<0x30>::_Emplace_reallocate  // src: GUESS (confidence: high) (makes a larger block of 0x30-byte elements, places the new one and moves the old ones)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct Elem30 {
    unsigned long long a;
    bool fa;
    unsigned long long b;
    bool fb;
    unsigned long long c;
    unsigned long long d;
};
}

extern "C" void std_Uninitialized_move_0x30(void* a, void* b, void* c, void* d);  // 141279900
extern "C" void std_vector_Change_array_7aaf0(void* a, void* b, void* c, void* d);  // 14127aaf0
extern "C" void std_vector_Xlen_7acb0();  // 14127acb0
extern "C" void sub_14127acf0(char* a, char* b);
extern "C" void std_Destroy_range_7abb0(void* a, void* b, void* c);  // 14127abb0
extern "C" void* (*DAT_143356368)(unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141278020(long long* object /* src: GUESS (low) */, long long place /* src: GUESS (low) */, Elem30* s) {
    long long oldBegin = *object;
    long long insertIndex = (place - oldBegin) / 0x30;
    long long usedBytes = object[1] - oldBegin;
    if (usedBytes / 0x30 == 0x555555555555555LL)
        std_vector_Xlen_7acb0();
    unsigned long long size = usedBytes / 0x30 + 1;
    unsigned long long oldCapacity = (object[2] - oldBegin) / 0x30;
    unsigned long long halfCapacity = oldCapacity >> 1;
    unsigned long long newCapacity;
    if (oldCapacity <= 0x555555555555555ULL - halfCapacity) {
        newCapacity = halfCapacity + oldCapacity;
        if (newCapacity < size)
            newCapacity = size;
    } else {
        newCapacity = size;
    }
    long long items = (long long)g_bnet_ModDetails_dtor_pItem(0x30 * newCapacity);
    long long insertOffset = 0x30 * insertIndex;
    long long insertedEnd = items + insertOffset + 0x30;
    Elem30* e = (Elem30*)(items + insertOffset);
    e->fa = s->fa;
    if (s->fa)
        e->a = s->a;
    e->fb = s->fb;
    if (s->fb)
        e->b = s->b;
    long long insertedBegin;
    try {
        e->c = s->c;
        e->d = s->d;
        insertedBegin = items + insertOffset;
        long long oldEnd = object[1];
        long long savedBegin = *object;
        if (place == oldEnd) {
            std_Uninitialized_move_0x30((void*)savedBegin, (void*)oldEnd, (void*)items, object);
        } else {
            std_Uninitialized_move_0x30((void*)savedBegin, (void*)place, (void*)items, object);
            insertedBegin = items;
            std_Uninitialized_move_0x30((void*)place, (void*)object[1], (void*)insertedEnd, object);
        }
    } catch (...) {
        std_Destroy_range_7abb0(object, (void*)insertedBegin, (void*)insertedEnd);
        sub_14127acf0((char*)object, (char*)items);
        throw;
    }
    std_vector_Change_array_7aaf0(object, (void*)items, (void*)size, (void*)newCapacity);
    return insertOffset + *object;
}
