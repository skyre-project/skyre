// name: GFxValueWrapper::Reset  // src: GUESS (confidence: low) (releases two owned GFxValue-like fields via ObjectRelease under flag bits, then nulls them)
// Releases owned sub-objects and resets the fields of the object at rcx (sub_140904560).
// GFxValue::ObjectInterface::ObjectRelease is sub_140cf6890 (known name, comment only).
#include "types/ItemList.h"
extern "C" void ItemList_ClearItems(ItemList* self);  // 140904f70
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused /* src: GUESS (high) */, void* fieldRef /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);  // 140cf6890

extern "C" __int64 sub_140904560(ItemList* self /* src: GUESS (medium) */) {
    try {
        ItemList_ClearItems(self);
        // Drop the owned object at +0x00 via its vtable release slot before clearing it.
        if (self->view)
            (*(void (**)(void*))(*(char**)(self->view) + 0x228))(self->view);
        self->view = 0;
        // Either free the buffer at +0x38 or reinitialise the inline block at +0x48.
        if (self->items.data) {
            BSTArrayHeapAllocator_Deallocate(&self->items);
            self->items.size = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&self->items.size);
        }
        BSTArrayHeapAllocator_dtor();
        // Flag bit 6 at +0x28 says the GFxValue at +0x20 is owned and must be released.
        if ((self->entryList.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(self->entryList.objectInterface, &self->entryList, (int*)self->entryList.value);
            self->entryList.objectInterface = 0;
        }
        __int64 flagWord = self->root.type >> 6;  // src: GUESS (low) saved flag word
        // Same ownership check for the GFxValue at +0x08, using the flags saved above.
        if ((self->root.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(self->root.objectInterface, &self->root, (int*)self->root.value);
            self->root.objectInterface = 0;
        }
        if (self->view)
            return (*(__int64 (**)(void*))(*(char**)(self->view) + 0x228))(self->view);
        return flagWord;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
