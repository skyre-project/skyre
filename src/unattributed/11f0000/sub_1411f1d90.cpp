// name: ApplyUIntListToContainer  // src: GUESS (confidence: low) (calls vfunc+0x20 with count, then vfunc+0x58 per dword element from list; purpose unclear)
#include "types/_nested.h"
#pragma comment(linker, "/alternatename:sub_1411f1d90=sub_1411f1d90")
// Calls vfunc +0x20 with the count, then vfunc +0x58 per element (dword value or 0 for null); returns true.
extern "C" char sub_1411f1d90(char* self, clib::BSTArray<void>* list /* src: GUESS (low) */) {
    unsigned count = list->size;  // src: GUESS (medium)
    (*(void (**)(void*, unsigned))(*(char**)self + 0x20))(self, count);
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        do {
            unsigned value = 0;  // src: GUESS (medium)
            unsigned* elem = *(unsigned**)((char*)list->data + offset);  // src: GUESS (medium)
            if (elem)
                value = *elem;
            (*(void (**)(void*, unsigned))(*(char**)self + 0x58))(self, value);
            offset += 8;
        } while (--count);
    }
    return 1;
}

#pragma comment(linker, "/include:sub_1411f1d90")
