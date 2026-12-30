// name: ReplaceBuffer  // src: GUESS (confidence: low) (frees the old buffer in vec[0], then stores new begin, end, and capacity)
#include "types/Struct_1415a4020.h"
#include "skd_ints.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// Releases the old buffer held in vec[0] (if any), then stores the new begin, end and capacity.
extern "C" long long sub_1415a3ed0(Struct_1415a4020* vec /* src: GUESS (medium) */, long long newBegin /* src: GUESS (medium) */, s64 newSize /* src: GUESS (low) */, s64 newCapacity /* src: GUESS (low) */) {
    long long oldBegin = (long long)vec->begin;  // src: GUESS (medium)
    if (oldBegin) {
        // Large blocks keep their original allocation pointer 8 bytes before the user pointer.
        if ((unsigned long long)((long long)vec->capacityEnd - oldBegin) >= 0x1000) {
            if ((unsigned long long)(oldBegin - *(long long*)(oldBegin - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            oldBegin = *(long long*)(oldBegin - 8);
        }
        ((void (*)(long long))operator_delete_sized)(oldBegin);
    }
    *(long long*)&vec->begin = newBegin;
    *(long long*)&vec->end = newBegin + newSize;
    *(long long*)&vec->capacityEnd = newBegin + newCapacity;
    return newBegin + newCapacity;
}
