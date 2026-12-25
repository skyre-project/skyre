// name: TwoHolderObject::~TwoHolderObject  // src: GUESS (confidence: low) (sets base vtable first, releases two holder pairs, clears a global; destructor-shaped teardown)
// Teardown of a two-holder object: sets vtable, releases both holder pairs, clears global.
#include "types/MagicFavorites.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419141c8[];
extern "C" long long DAT_143223e50;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140660e50(MagicFavorites* self /* src: GUESS (medium) byte-offset view of the object */) {
    try {
        // Install the base vtable before releasing members.
        *(void**)self = MagicFavorites_vftable;
        // First holder pair at +0x28/+0x38: release the holder if set, then reset its count.
        if (self->hotkeys.data) {
            BSTArrayHeapAllocator_Deallocate(&self->hotkeys);
            self->hotkeys.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->hotkeys.size);
        BSTArrayHeapAllocator_dtor(&self->hotkeys);
        // Second holder pair at +0x10/+0x20, same release pattern.
        if (self->spells.data) {
            BSTArrayHeapAllocator_Deallocate(&self->spells);
            self->spells.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->spells.size);
        BSTArrayHeapAllocator_dtor(&self->spells);
        g_pMagicFavorites = 0;
    } catch (...) {
        throw;
    }
}
