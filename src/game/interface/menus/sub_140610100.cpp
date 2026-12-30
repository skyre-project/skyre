// name: Menu::ReleaseResources  // src: GUESS (confidence: low) (releases pointer array, deletes owned child via vtable, clears a global; teardown shape only)
// sub_140610100: teardown of a container object at a1 (array release, count reset, member cleanups, global clear)
#include "public_slots.h"
#include "types/Struct_140610230.h"
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSTimer_dtor(void* p);  // 140ce3e00
extern "C" void* DAT_143220e70;

extern "C" void sub_140610100(Struct_140610230* self /* src: GUESS (high) */) {
    // array of BSFixedString entries at +0x08; release each, then free the buffer
    char* entries = (char*)self->ownedContentNames;  // src: GUESS (medium) array base at +0x08
    if (entries) {
        unsigned count = self->ownedContentCount;  // src: GUESS (medium) element count at +0x18
        if (count) {
            unsigned remaining = count;  // src: GUESS (medium) loop counter
            do {
                // release one fixed string per 8-byte slot
                ((void (*)(void*))&BSFixedString_Release)(entries);
                entries += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->ownedContentNames);
        self->ownedContentCount = 0;
    }
    BSTimer_dtor(&self->timer[0]);
    // owned child object; destroy through its vtable unless it is the embedded instance
    char* child = (char*)self->callback;  // src: GUESS (medium) owned object at +0x68
    if (child) {
        bool isInline = child != (char*)&self->callbackStorage;  // src: GUESS (low) whether child is the embedded instance
        ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)child)->DeleteThis)(child, isInline);
        self->callback = 0;
    }
    FreeBlockAndNull(&self->awaitedName);
    BSTArray_BSFixedString_dtor(&self->ownedContentNames);
    g_InitGlobalManager_ptr = 0;
}
