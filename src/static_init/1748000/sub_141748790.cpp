// name: DestroyReferenceArray  // src: GUESS (confidence: medium) (atexit destructor of a global BSTArray whose 16-byte entries hold a reference each)
// Releases the references of a global array and destroys it.
#include "bst_array_destroy.h"
#include "ref_release.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

struct ReferenceEntry {
    void* unk00;               // 00
    TESObjectREFR* reference;  // 08
};

extern "C" bstarray::Allocator<ReferenceEntry> DAT_1431df168;
extern "C" uint32_t DAT_1431df178;  // its size

extern "C" void sub_141748790() {
    bstarray::Destroy(&g_DestroyReferenceArray_data, &g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase, [](ReferenceEntry* entry) {
        if (entry->reference)
            refs::Release(static_cast<BSHandleRefObject*>(entry->reference));
    });
}
