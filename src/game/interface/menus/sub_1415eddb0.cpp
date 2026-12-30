// name: UI_DialogDownloadCC::GetSingleton  // src: GUESS (confidence: medium) (lazy-allocates 0xD8-byte object into DAT_14369ace0 on first call, sets its vtable, then registers it)
// Lazy-init singleton for UI_DialogDownloadCC (DAT_14369ace0), then registers it in the list at DAT_14369acb8+0x90.
#include "types/UI_DialogDownloadCC.h"
#include "types/MemoryManager.h"
#include "types/UI_Dialog.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415eddb0_DAT_14369acb8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eddb0_DAT_14369acb8 {
    unsigned char _pad_0[0x98];
    char* dialogsEnd;                        // 98  src: GUESS (medium)
    char* dialogsCapacityEnd;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eddb0_DAT_14369acb8) == 0xA8, "Struct_1415eddb0_DAT_14369acb8 layout");
}

// Opaque_1415eddb0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415eddb0_ctx;

namespace {
// Struct_1415eddb0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eddb0_list {
    unsigned char _pad_0[0x8];
    long long last;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eddb0_list) == 0x10, "Struct_1415eddb0_list layout");
}

namespace {
// Struct_1415eddb0_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eddb0_srcPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415eddb0_srcPtr) == 0x8, "Struct_1415eddb0_srcPtr layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* UI_DialogDownloadCC_CreateChildWidgets(char* a, void* b, long long c);  // 14160fea0
extern "C" void* std_vector_EmplaceReallocate_2f9c0(void* vec, void* end, void* v);  // 14012f9c0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long DAT_14369ace0;
extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b5aec8[];
extern "C" char DAT_141b5c670[];

extern "C" long long* sub_1415eddb0(Opaque_1415eddb0_ctx* ctx /* src: GUESS (medium) */, char* unusedA2 /* src: GUESS (low) */, Struct_1415eddb0_srcPtr* srcPtr /* src: GUESS (medium) */) {
    try {
        __m128i initParams = _mm_load_si128((__m128i*)kVec4_1220_680_2620_1480);  // src: GUESS (medium)
        long long* ret = (long long*)srcPtr->unk00;  // src: GUESS (medium)
        long long paramVal = *(long long*)srcPtr->unk00;  // src: GUESS (medium)
        if (g_UI_DialogDownloadCC_pUI_DialogDownloadCC == 0) {
            // First call: run the one-time init, then allocate and construct the singleton.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            UI_DialogDownloadCC* alloc = (UI_DialogDownloadCC*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, false);  // src: GUESS (medium)
            UI_DialogDownloadCC* obj = alloc;  // src: GUESS (medium)
            long long listEntry = (long long)alloc;  // src: GUESS (medium)
            if (alloc) {
                alloc->UI_Dialog::Construct();
                *(void**)obj = UI_DialogDownloadCC_vftable;
                obj->textWidget = 0;
                obj->imageWidget = 0;
                obj->unkB8 = 0;
                BSTArrayHeapAllocator_ctor(&obj->downloads);
                BSTArrayBase_ctor(&obj->downloads.size);
                obj->unk50 = 7;
                obj->unkA0 = 0;
            } else {
                obj = 0;
            }
            g_UI_DialogDownloadCC_pUI_DialogDownloadCC = (long long)obj;
            ret = (long long*)UI_DialogDownloadCC_CreateChildWidgets((char*)ctx, &initParams, paramVal);  // src: GUESS (low)
            listEntry = g_UI_DialogDownloadCC_pUI_DialogDownloadCC;
            // Register the singleton in the list at DAT_14369acb8+0x90; grow it if the end pointer is full.
            Struct_1415eddb0_list* list = (Struct_1415eddb0_list*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (medium)
            char* listEnd = ((Struct_1415eddb0_DAT_14369acb8*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)->dialogsEnd;  // src: GUESS (medium)
            if (((Struct_1415eddb0_DAT_14369acb8*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)->dialogsCapacityEnd == listEnd) {
                return (long long*)std_vector_EmplaceReallocate_2f9c0(list, listEnd, &listEntry);
            } else {
                *(long long*)listEnd = g_UI_DialogDownloadCC_pUI_DialogDownloadCC;
                list->last += 8;
            }
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
