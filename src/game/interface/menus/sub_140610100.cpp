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
    char* entries = (char*)self->unk08;  // src: GUESS (medium) array base at +0x08
    if (entries) {
        unsigned count = self->unk18;  // src: GUESS (medium) element count at +0x18
        if (count) {
            unsigned remaining = count;  // src: GUESS (medium) loop counter
            do {
                // release one fixed string per 8-byte slot
                ((void (*)(void*))&BSFixedString_Release)(entries);
                entries += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->unk08);
        self->unk18 = 0;
    }
    BSTimer_dtor(&self->unk78[0]);
    // owned child object; destroy through its vtable unless it is the embedded instance
    char* child = (char*)self->unk68;  // src: GUESS (medium) owned object at +0x68
    if (child) {
        bool isInline = child != (char*)&self->unk30;  // src: GUESS (low) whether child is the embedded instance
        ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)child)->DeleteThis)(child, isInline);
        self->unk68 = 0;
    }
    FreeBlockAndNull(&self->unk20);
    BSTArray_BSFixedString_dtor(&self->unk08);
    g_InitGlobalManager_ptr = 0;
}
