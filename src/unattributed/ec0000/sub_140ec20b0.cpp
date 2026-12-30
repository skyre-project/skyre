// name: CloseHandleContainer  // src: GUESS (confidence: medium) (loops CloseHandle over the array, frees the container via sub_140ec2020, nulls the slot)
// sub_140ec20b0: close handle array at *a1, release container via sub_140ec2020/sub_1415a743c, null *a1.
#include "types/Struct_140ec2020.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void FreeAndNullifySlot(Struct_140ec2020*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_140ec20b0(s64* containerSlot /* src: GUESS (medium) */) {
    Struct_140ec2020* container = (Struct_140ec2020*)(*containerSlot);  // src: GUESS (medium)
    if (container) {
        // Close every handle in the container's handle array.
        for (unsigned i = 0; i < container->handleCount; ++i)  // src: GUESS (medium)
            CloseHandle(((HANDLE*)container->unk00)[i]);
        FreeAndNullifySlot(container);
        __int64 result = ((__int64 (*)(void*, int))operator_delete_sized)(container, 16);  // src: GUESS (low)
        *containerSlot = 0;
        return result;
    } else {
        *containerSlot = 0;
        return 0;
    }
}
