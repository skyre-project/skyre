// name: ReleaseOwnedSubobjects  // src: GUESS (confidence: low) (three guarded vfunc+0x20 releases on owned slots at +0xc0/+0x80/+0x40, then clears a global; teardow)
// sub_140648d70: member teardown (3 guarded vfunc+0x20 releases, then clears DAT_143220820).
#include "public_slots.h"
#include "types/Struct_140648d70.h"
#include "global_names.h"  // global names
extern "C" long long CancelContentUpdates(void*);  // 14064a4f0
extern "C" void BSPlatform_ClearUserContentEntries(void*, char);  // 14064ade0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143220820;

extern "C" void sub_140648d70(Struct_140648d70* self /* src: GUESS (medium) */) {
    try {
        CancelContentUpdates(self);
        BSPlatform_ClearUserContentEntries(&self->entries, true);
        BSTArrayBase_dtor_e0ca0(&self->entryCount);
        BSTArrayHeapAllocator_dtor(&self->entries);

        void* child = self->entryCallback;  // src: GUESS (medium) (owned sub-object slot)
        if (child) {
            // Pass whether the child is separate from its inline slot at +0x88.
            bool notEmbedded = child != (void*)&self->entryCallbackStorage[0];  // src: GUESS (low) (flag passed to release)
            ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)child)->DeleteThis)(child, notEmbedded);
            self->entryCallback = 0;
        }
        child = self->completionCallback;
        if (child) {
            bool notEmbedded = child != (void*)&self->completionCallbackStorage[0];  // src: GUESS (low) (flag passed to release)
            ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)child)->DeleteThis)(child, notEmbedded);
            self->completionCallback = 0;
        }
        child = self->queryCallback;
        if (child) {
            bool notEmbedded = child != (void*)&self->queryCallbackStorage[0];  // src: GUESS (low) (flag passed to release)
            ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)child)->DeleteThis)(child, notEmbedded);
            self->queryCallback = 0;
        }
        g_GlobalSingleton_ctor_ptr = 0;
    } catch (...) {
        throw;
    }
}
