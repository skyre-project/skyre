// BSScript__Object: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Object.h
#include "types/MemoryManager.h"
#include "types/BSScript__Object.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Rec;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0

// sub_140385410  name: BSScript::Object::ReleaseAndFree  // src: GUESS (confidence: medium) (calls DecRef, and if it reports no remaining refs, runs Dtor then MemoryManager::Deallocate)
// sub_140385410: if a1 non-null and sub_14148ef60(a1)==0, run sub_14148e1a0(a1) then ensure the once-init and sub_140cde6a0(mm,a1,false).
void BSScript__Object::ReleaseAndFree() {
    SKD_FN(140385410);
    try {
        if (this && !this->DecRef()) {
            BSScript_Object_Dtor(this);
            // once-init guard for the allocator; value 2 means already initialised
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(this, false);
        }
    } catch (...) {
        throw;
    }
}
