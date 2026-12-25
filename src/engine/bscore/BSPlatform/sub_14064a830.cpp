// name: BSPlatform::AddUserContentEntry  // src: GUESS (confidence: medium) (grows the array by one 0x80-byte entry and lets sub_14064a8d0 fill it from a copy of the content)
// sub_14064a830: appends an entry for a piece of user content to the array and returns its index, -1 if there is no memory.
// The content was passed by value: it is destroyed here.
#include "bst_array_push.h"
#include "types/BSPlatform__BSUserContent.h"

struct UserContentEntry;  // src: GUESS (confidence: medium) (0x80 bytes, filled by sub_14064a8d0)

extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* destination, const void* source);  // 140584ba0: BSUserContent(const BSUserContent&)
extern "C" void BSPlatform_InitUserContentEntries(void* entries, unsigned int index, unsigned int count, void* content);  // 14064a8d0: fills entries, destroys the content

extern "C" unsigned int sub_14064a830(clib::BSTArray<UserContentEntry>* entries /* src: GUESS (high) */, BSPlatform__BSUserContent* content /* src: GUESS (high) */) {
    constexpr unsigned int kEntrySize = 0x80;  // src: GUESS (high)
    bstarray::AllocatorFunctor functor(vtbl_1417e16e8, entries);  // src: GUESS (high)
    const unsigned int index = BSTArrayBase_AddUninitialized(&entries->size, &functor, entries->capacity, kEntrySize);
    if (index != bstarray::kNoMemory) {
        alignas(BSPlatform__BSUserContent) char copy[sizeof(BSPlatform__BSUserContent)];  // src: GUESS (high)
        BSPlatform_InitUserContentEntries(entries, index, 1, BSPlatform_BSUserContent_ctor_84ba0(copy, content));
    }
    content->Destruct_14125d0f0();
    return index;
}
