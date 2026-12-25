// bs_string_list.h -- a local BSTArray<BSStringT<char>>, whose allocator and size have constructors and destructors of their own in retail.
// src: GUESS (confidence: high) (what the calls do)
#pragma once
#include "bs_game_types.h"

using StringList = BSTArray<BSString>;
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: constructors of the array's two parts
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0: and their destructors
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
extern "C" void SplitStringIntoArray(const char* text, const char* separators, StringList* parts, bool unk4);  // 140a70300: splits a text

struct LocalStringList : StringList {
    __forceinline LocalStringList() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LocalStringList() {
        ClearArray<BSString>(this, FreeBlockAndNull);
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
