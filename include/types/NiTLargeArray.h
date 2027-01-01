// NiTLargeArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiMain/NiTLargeArray/NiTLargeArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiTLargeArray {
    __declspec(noinline) void** Destruct_140ee89c0();             // sub_140ee89c0
    __declspec(noinline) void** Destruct_140ee8a80();             // sub_140ee8a80
    __declspec(noinline) void Destruct_140ee8b40() noexcept;               // sub_140ee8b40
    __declspec(noinline) void** Destruct_141084a40();             // sub_141084a40
    SKD_METHOD void** Destruct_141084aa0();             // sub_141084aa0
    __declspec(noinline) void* Destruct_141084b40(char freeSelf /* src: GUESS (medium) */); // sub_141084b40
    SKD_METHOD void** Destruct_14108ba90();             // sub_14108ba90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                               // 00  src: GUESS (medium)
    void* elements;                           // 08  src: GUESS (low)
    void* arrayData;                          // 10  src: GUESS (low)
};
static_assert(offsetof(NiTLargeArray, arrayData) == 0x10, "NiTLargeArray layout");
