// name: CreationClubUpdate_Shutdown  // src: GUESS (confidence: low) (tears down a 0x28-stride global table, frees its holder, then re-registers via dispatcher; called fr)
// sub_1406057e0: tear down the global 0x28-stride table, conditionally clean up on self, then re-register via sub_14057b940 with sub_140606c40.
#include "types/Struct_140605670.h"
#include "types/Struct_140352f10.h"
#include "global_names.h"  // global names

// Opaque_1406057e0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406057e0_owner;
extern "C" char* DAT_1432207e8;
extern "C" unsigned int DAT_1432207f8;
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" bool CopyPlatformEntries(const void* a, void* holder);  // 1405ac640
extern "C" void sub_140606460(Struct_140605670* self);  // UIObject::LoadStateFlags
extern "C" Struct_140352f10* sub_140606c40(int a1);  // BSPlatform::RegisterCallbackOrReset
extern "C" void sub_14057b940(void* fn);  // MenuManager::OpenMenuWithCallback

extern "C" void sub_1406057e0(Struct_140605670* self /* src: GUESS (medium) */, Opaque_1406057e0_owner* owner /* src: GUESS (low) */) {
    char* entry = g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator;  // src: GUESS (medium) first table entry
    if (entry) {
        // Release each 0x28-byte entry before freeing the table buffer.
        if (g_CreationClubUpdate_Shutdown_BSTArrayBase) {
            unsigned int remaining = g_CreationClubUpdate_Shutdown_BSTArrayBase;  // src: GUESS (medium) entry count
            do {
                BSPlatform_ContentId_dtor(entry);
                entry += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator);
        g_CreationClubUpdate_Shutdown_BSTArrayBase = 0;
    }
    // Byte 0xc0 of self gates a one-time state load.
    if (!self->isTextTranslated)
        sub_140606460(self);
    CopyPlatformEntries(owner, &g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator);
    sub_14057b940((void*)sub_140606c40);
}
