// name: menus_ReleaseEntryArray  // src: GUESS (confidence: low) (loops 16-byte entries at +0x30, dispatches on flag at +8, frees array, zeros count at +0x40)
// sub_1409608c0: iterate 16-byte entries at a1+0x30 (count a1+0x40), dispatch each, then release the array and zero the count.
#include "types/MenuEventHandler.h"
#include "types/MenuControls.h"
struct MenuControls;
struct MenuEventHandler;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void MenuControls_RegisterHandler(MenuControls* self, MenuEventHandler* arg);  // 14095f4b0

extern "C" long long sub_1409608c0(MenuControls* self /* src: GUESS (high) */) {
    char* iter;  // src: GUESS (medium) current 16-byte entry
    long long result;  // src: GUESS (medium) one-past-end entry pointer, returned
    if (self->regBuffer.size)
        iter = (char*)self->regBuffer.data;
    else
        iter = 0;
    for (;;) {
        unsigned count = self->regBuffer.size;  // src: GUESS (high) entry count, re-read each pass
        result = count ? (long long)self->regBuffer.data + ((long long)count << 4) : 0;
        if (iter == (char*)result)
            break;
        MenuEventHandler* entryPtr = (MenuEventHandler*)*(void**)iter;  // src: GUESS (medium) first field of the entry
        if (*(iter + 8))
            MenuControls_RegisterHandler(self, entryPtr);
        else
            self->UnregisterHandler(entryPtr);
        iter += 0x10;
    }
    if (self->regBuffer.data) {
        BSTArrayHeapAllocator_Deallocate(&self->regBuffer);
        self->regBuffer.size = 0;
    }
    return result;
}
