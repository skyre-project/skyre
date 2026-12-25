// name: LoginMenu::StartLegalDocuments  // src: GUESS (confidence: medium) (calls the movie's onEULAPopulated after it has made one false per document)
// Tells the movie that the documents are there. None of them is accepted yet.
#include <string.h>
#include "bs_game_types.h"
#include "game_movie_value.h"
#include "global_names.h"  // global names

namespace {
struct LegalDocument;

// BSTArray<bool> gets its memory through this object.
struct ArrayAllocator {
    const void* vtbl;                   // 00
    BSTArray<bool>* array;              // 08
};
static_assert(sizeof(ArrayAllocator) == 0x10, "layout");
}

extern "C" gfx::PlayerValue DAT_143204d20;  // the movie's object
extern "C" BSTArray<LegalDocument> DAT_143204da0;  // the documents
extern "C" BSTArray<bool> DAT_143204db8;  // which of them the player has accepted
extern "C" char DAT_1417e16e8[];  // vtable of the allocator
extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, const ArrayAllocator* allocator, unsigned capacity, unsigned neededSize, int itemSize);  // 140ce0c10: Reserve

extern "C" void sub_14057cf30() {
    if (g_LoginMenu_ResetGlobals_pGFxValue.Kind() < gfx::PlayerValue::kBoolean)
        return;
    BSTArray<bool>& isAccepted = g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator;
    if (isAccepted.data) {
        BSTArrayHeapAllocator_Deallocate(&isAccepted);
        isAccepted.size = 0;
    }
    const unsigned count = g_StaticInit_ScopedSetup_BSTArrayHeapAllocator.size;
    const ArrayAllocator allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &isAccepted};
    if (BSTArrayBase_SetAllocSize(&isAccepted.size, &allocator, isAccepted.capacity, isAccepted.size + count, sizeof(bool))) {
        memset(isAccepted.data + isAccepted.size, false, count);
        isAccepted.size += count;
    }
    movie::Invoke(g_LoginMenu_ResetGlobals_pGFxValue, "onEULAPopulated");
}
