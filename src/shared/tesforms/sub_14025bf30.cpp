// name: ReleaseGlobalSingleton  // src: GUESS (confidence: low) (null-checks a global, destroys it, frees 8-byte storage, then nulls the pointer)

// Opaque_14025bf30_obj: an object the code only passes on; src: SHAPE (class not known)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct Opaque_14025bf30_obj;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* DAT_1431a5420;

extern "C" void sub_14025bf30(void) {
    Opaque_14025bf30_obj* obj = (Opaque_14025bf30_obj*)BGSAddonNodeSoundHandleExtra_pTag;  // src: GUESS (medium) global object pointer
    if (BGSAddonNodeSoundHandleExtra_pTag) {
        // destroy the object, then free its storage (size 8)
        BSFixedString_Release(BGSAddonNodeSoundHandleExtra_pTag);
        ((void (*)(void*, unsigned int))operator_delete_sized)(obj, 8);
    }
    BGSAddonNodeSoundHandleExtra_pTag = 0;
}
