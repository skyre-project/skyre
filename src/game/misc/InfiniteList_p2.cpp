// InfiniteList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InfiniteList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with InfiniteList.cpp.
#include "types/UI_element.h"
#include "types/InfiniteList.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5b218[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

// sub_1416137e0  name: InfiniteList::~InfiniteList  // src: EXE (RTTI InfiniteList; destructor stores vtbl_141b5b218)
// InfiniteList::~InfiniteList: reset vptr, release buffer at +0x58 (checked), then base dtor sub_1415e7980.
void InfiniteList::Destruct() {
    SKD_FN(1416137e0);
    *(char**)this = InfiniteList_vftable;
    long long buffer = (long long)this->entriesBegin;  // src: GUESS (medium) buffer pointer at +0x58
    if (buffer) {
        // Large allocations store their base pointer in the 8 bytes before the block.
        if (((unsigned long long)((long long)this->entriesCapacityEnd - buffer) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000ULL) {
            if ((unsigned long long)(buffer - *(long long*)(buffer - 8) - 8) > 0x1FULL)
                _invalid_parameter_noinfo_noreturn();
            buffer = *(long long*)(buffer - 8);
        }
        ((void (*)(long long))operator_delete_sized)(buffer);
        this->entriesBegin = 0;
        this->entriesEnd = 0;
        this->entriesCapacityEnd = 0;
    }
    this->UI_element::Destruct();
}
