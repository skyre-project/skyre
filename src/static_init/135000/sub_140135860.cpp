// name: UI_homePage::dtor_deleting  // src: COMMUNITY (CrashLogger; the code agrees: destroys scrolling lists and UI_element base, optional delete)
// sub_140135860: teardown of object at +0xE0/+0xF0/+0x98 buffers; optionally frees this (a2&1).
#include "types/UI_homePage.h"

namespace {
// Struct_140135860_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140135860_p {
    unsigned char _pad_0[0xE0];
    unsigned char scrollingLists[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UI_homePage)
    unsigned char listCount[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140135860_p) == 0xF8, "Struct_140135860_p layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140135860(UI_homePage* uiHomePage, char flags /* src: GUESS (low) */) {
    UI_homePage* const self_ = (UI_homePage*)((long long)uiHomePage);
    Struct_140135860_p* p = (Struct_140135860_p*)((long long)uiHomePage);
    if (*(long long*)&self_->scrollingLists.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&p->scrollingLists);
        *(int*)&self_->scrollingLists.size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)&p->listCount);
    BSTArrayHeapAllocator_dtor((char*)&p->scrollingLists);
    unsigned long long storageBuffer = *(unsigned long long*)&self_->emptyListsBegin;
    if (storageBuffer) {
        if (((self_->emptyListsCapacityEnd - storageBuffer) & 0xFFFFFFFFFFFFFFFCULL) >= 0x1000) {
            if ((storageBuffer - *(unsigned long long*)(storageBuffer - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            storageBuffer = *(unsigned long long*)(storageBuffer - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)storageBuffer);
        *(unsigned long long*)&self_->emptyListsBegin = 0;
        self_->emptyListsEnd = 0;
        self_->emptyListsCapacityEnd = 0;
    }
    UI_element_dtor((long long*)p);
    if (flags & 1)
        ((void (*)(void*))operator_delete_sized)((void*)p);
    return ((long long)uiHomePage);
}
