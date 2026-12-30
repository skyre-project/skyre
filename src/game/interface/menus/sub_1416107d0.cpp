// name: UI_DialogDownloadCC::Create  // src: GUESS (confidence: medium) (allocates 0xd8 bytes, builds the object, stores it in a global, then appends it to a global list)
// Allocates/constructs UI_DialogDownloadCC singleton, stores it in DAT_14369ace0, and appends it to the global list.
#include "types/UI_DialogDownloadCC.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1416107d0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416107d0_sub {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1416107d0_sub) == 0x18, "Struct_1416107d0_sub layout");
}

namespace {
// Struct_1416107d0_DAT_14369acb8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416107d0_DAT_14369acb8 {
    unsigned char _pad_0[0x98];
    char* dialogsEnd;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416107d0_DAT_14369acb8) == 0xA0, "Struct_1416107d0_DAT_14369acb8 layout");
}

// Opaque_1416107d0_rcx_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416107d0_rcx_unused;

namespace {
// Struct_1416107d0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416107d0_vec {
    unsigned char _pad_0[0x8];
    long long end;                    // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416107d0_vec) == 0x18, "Struct_1416107d0_vec layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b5aec8[];
extern "C" char* DAT_14369ace0;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_Dialog;
extern "C" char* DAT_14369acb8;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" UI_Dialog* UI_Dialog_ctor(UI_Dialog* self);  // 141607fb0
extern "C" void UI_DialogDownloadCC_CreateChildWidgets(void* unused, void* bounds, const char* label);  // 14160fea0
extern "C" void* std_vector_EmplaceReallocate_2f9c0(void* a, void* b, void* c);  // 14012f9c0

extern "C" UI_DialogDownloadCC* sub_1416107d0(float* outPos /* src: GUESS (low) */, unsigned char* outFlags /* src: GUESS (low) */) {
    char* stored;  // src: GUESS (medium)
    UI_DialogDownloadCC* listItem;  // src: GUESS (medium)
    Opaque_1416107d0_rcx_unused* rcx_unused = nullptr;  // src: GUESS (low) (HARMLESS: sub_14160fea0 only home-spills rcx and overwrites the slot before any read)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_DialogDownloadCC* dialog = (UI_DialogDownloadCC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, false);  // src: GUESS (medium)
    stored = (char*)dialog;
    listItem = (UI_DialogDownloadCC*)dialog;
    if (dialog) {
        UI_Dialog_ctor((UI_Dialog*)dialog);
        (*(void**)dialog) = UI_DialogDownloadCC_vftable;
        (*(long long*)&dialog->textWidget) = 0;
        (*(long long*)&dialog->imageWidget) = 0;
        ((char*)dialog)[0xb8] = 0;
        Struct_1416107d0_sub* sub = (Struct_1416107d0_sub*)&dialog->downloads;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(sub);
        BSTArrayBase_ctor(&sub->count);
        (*(int*)&dialog->unk50) = 7;
        ((char*)dialog)[0xa0] = 0;
    } else {
        stored = 0;
    }
    g_UI_DialogDownloadCC_pUI_DialogDownloadCC = stored;
    UI_DialogDownloadCC_CreateChildWidgets(rcx_unused, outPos, (const char*)outFlags);
    UI_DialogDownloadCC* r = (UI_DialogDownloadCC*)g_UI_DialogDownloadCC_pUI_DialogDownloadCC;  // src: GUESS (medium) [retyped r -> UI_DialogDownloadCC: GUESS (confidence: low), read off the code]
    listItem = r;
    Struct_1416107d0_vec* vec = (Struct_1416107d0_vec*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (medium)
    char* end = ((Struct_1416107d0_DAT_14369acb8*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)->dialogsEnd;  // src: GUESS (medium)
    if ((char*)vec->capacityEnd == end) {
        std_vector_EmplaceReallocate_2f9c0(vec, end, &listItem);
        return (UI_DialogDownloadCC*)g_UI_DialogDownloadCC_pUI_DialogDownloadCC;
    }
    *(long long*)end = (long long)r;
    vec->end += 8;
    return r;
}
