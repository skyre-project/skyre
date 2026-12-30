// UI_ScrollingList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_ScrollingList.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with UI_ScrollingList.cpp.
#include "types/UI_element.h"
#include "types/UI_ScrollingList.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5b570[];
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14161b5e0  name: UI_ScrollingList::~UI_ScrollingList  // src: GUESS (confidence: medium) (sets vtable, frees buffer at +0xa0 via allocator, clears fields, tail-calls base dtor)
// UI_ScrollingList dtor: set vtable, free buffer at +0xa0, clear fields, tail-call base dtor.
void UI_ScrollingList::Destruct() {
    SKD_FN(14161b5e0);
    *(char**)this = UI_ScrollingList_vftable;
    long long buffer = (long long)this->entriesBegin;  // src: GUESS (medium)
    if (buffer) {
        // Large blocks store the real allocation base just before the user pointer.
        if ((((unsigned long long)this->entriesCapacityEnd - (unsigned long long)buffer) & ~7ULL) >= 0x1000) {
            if ((unsigned long long)(buffer - *(long long*)(buffer - 8) - 8) > 0x1F)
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
