// name: Console::SplitAtCommand  // src: GUESS (confidence: medium) (cuts a line at every place where a given command starts; sub_140909f90 splits batch commands at "ForEachRef[" with it)
// sub_14090c750: cuts the text at every place where the separator stands (upper and lower case are the same) and puts the
// pieces into the list, which is emptied first. The separators themselves are left out.
#include <ctype.h>
#include <string.h>
#include "bs_string_raw.h"
#include "bst_array_push.h"

extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(char** block, size_t size, size_t alignment);  // 140cddf40: MemoryManager::AutoScrapBuffer: allocates
extern "C" void MemoryManager_AutoScrapBuffer_dtor(char** block);  // 140cddfd0: and frees
extern "C" void FreeBlockAndNull(BSStringRaw* string);  // 14010d6a0: ~BSString
extern "C" unsigned int BSStringArray_AddString(clib::BSScrapArray<BSStringRaw>* strings, const BSStringRaw* added);  // 14090d080: PushBack

namespace {

// Null if the text does not contain the searched one.
__forceinline char* FindNoCase(char* text, const char* searched) {
    const int textLength = (int)strlen(text);  // src: GUESS (high)
    const int searchedLength = (int)strlen(searched);  // src: GUESS (high)
    for (int start = 0; start < textLength - searchedLength + 1; ++start) {  // src: GUESS (high)
        int matching = 0;  // src: GUESS (high)
        while (matching < searchedLength && tolower(text[start + matching]) == tolower(searched[matching]))
            ++matching;
        if (matching == searchedLength)
            return text + start;
    }
    return nullptr;
}

__forceinline void Clear(clib::BSScrapArray<BSStringRaw>* strings) {
    BSStringRaw* string = strings->items;  // src: GUESS (high)
    if (!string)
        return;
    for (unsigned int left = strings->size; left != 0; --left)  // src: GUESS (high)
        FreeBlockAndNull(string++);
    BSScrapArrayAllocator_Deallocate(strings);
    strings->size = 0;
}

__forceinline void Append(clib::BSScrapArray<BSStringRaw>* strings, const BSStringRaw& added) {
    unsigned int index;  // src: GUESS (high)
    {
        bstarray::AllocatorFunctor functor(vtbl_1417efb40, strings);  // src: GUESS (high)
        index = BSTArrayBase_AddUninitialized(&strings->size, &functor, strings->capacity, sizeof(BSStringRaw));
    }
    strings->items[index].Construct(added.data);
}

}  // namespace

extern "C" void sub_14090c750(const char* text /* src: GUESS (high) */, const char* separator /* src: GUESS (high) */, clib::BSScrapArray<BSStringRaw>* pieces /* src: GUESS (high) */, bool keepEmpty /* src: GUESS (high) */) {
    const unsigned int size = (unsigned int)strlen(text) + 1;  // src: GUESS (high)
    char* buffer;  // src: GUESS (high) a copy that the cuts are made in
    MemoryManager_AutoScrapBuffer_ctor(&buffer, size, 8);
    char* piece = buffer;  // src: GUESS (high)
    strcpy_s(piece, size, text);
    Clear(pieces);

    const unsigned int separatorLength = (unsigned int)strlen(separator);  // src: GUESS (high)
    while (char* cut = FindNoCase(piece, separator)) {  // src: GUESS (high)
        *cut = '\0';
        if (keepEmpty || *piece) {
            BSStringRaw string;  // src: GUESS (high)
            string.Construct(piece);
            Append(pieces, string);
            string.Free();
        }
        piece = cut + separatorLength;
    }
    if (keepEmpty || *piece) {
        BSStringRaw string;  // src: GUESS (high)
        string.Construct(piece);
        BSStringArray_AddString(pieces, &string);
        string.Free();
    }
    MemoryManager_AutoScrapBuffer_dtor(&buffer);
}
