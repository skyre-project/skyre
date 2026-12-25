// BSThreadEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSThreadEvent.h
#include "types/BSThreadEvent.h"
#include "global_names.h"  // global names
// sub_140ceb2d0 -- lazy init of a global thread-event source: three (ctor A, ctor B) member pairs, then vptr + published pointer
namespace {
// Struct_140ceb2d0_DAT_1432756a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceb2d0_DAT_1432756a0 {
    unsigned char _pad_0[0x50];
    long long unk50;                    // 50
    char unk58;                         // 58
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_140ceb2d0_DAT_1432756a0) == 0x60, "Struct_140ceb2d0_DAT_1432756a0 layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void*);
extern "C" char* BSTArrayBase_ctor(void*);
extern "C" char DAT_1432756a0[];
extern "C" void* DAT_143275698;
extern "C" char vtbl_141a22ae8[];

// sub_140ceb2d0  name: BSThreadEvent::InitSDM  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ceb2d0 -- lazy init of a global thread-event source: three (ctor A, ctor B) member pairs, then vptr + published pointer
// static
void BSThreadEvent::InitSDM() {
    SKD_FN(140ceb2d0);
    // The published pointer doubles as the init-done flag.
    if (g_BSThreadEvent_InitSDM_ptr == 0) {
        BSTArrayHeapAllocator_ctor(g_BSThreadEvent_Source + 0x08);
        BSTArrayBase_ctor(g_BSThreadEvent_Source + 0x18);
        BSTArrayHeapAllocator_ctor(g_BSThreadEvent_Source + 0x20);
        BSTArrayBase_ctor(g_BSThreadEvent_Source + 0x30);
        BSTArrayHeapAllocator_ctor(g_BSThreadEvent_Source + 0x38);
        BSTArrayBase_ctor(g_BSThreadEvent_Source + 0x48);
        ((Struct_140ceb2d0_DAT_1432756a0*)g_BSThreadEvent_Source)->unk50 = 0;
        ((Struct_140ceb2d0_DAT_1432756a0*)g_BSThreadEvent_Source)->unk58 = 0;
        // vptr is written only after all members are constructed
        *(void**)g_BSThreadEvent_Source = vtbl_141a22ae8;
        g_BSThreadEvent_InitSDM_ptr = g_BSThreadEvent_Source;
    }
}

// sub_140ceb3d0  name: BSThreadEvent::KillSDM  // src: FO4_PDB (?KillSDM@BSThreadEvent@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.4 above the next one)
// sub_140ceb3d0 -- destroy the memory-manager wrapper singleton (DAT_143275698): call its
// virtual destructor slot 0 with flags 0 (no free), then clear the global.
// static
void BSThreadEvent::KillSDM() {
    SKD_FN(140ceb3d0);
    if ((*(void***)&g_BSThreadEvent_InitSDM_ptr)) {
        ((void* (*)(void*, unsigned))((*(void***)(*(void***)&g_BSThreadEvent_InitSDM_ptr))[0]))((*(void***)&g_BSThreadEvent_InitSDM_ptr), 0);
        (*(void***)&g_BSThreadEvent_InitSDM_ptr) = 0;
    }
}
