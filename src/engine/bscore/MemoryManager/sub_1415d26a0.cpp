// name: ResolveNameAndDispatch  // src: GUESS (confidence: low) (resolves names via sub_14010d710/sub_1415e2cc0, then either virtual-dispatches on flags or registers)
// Resolves a BSString-style name via the global manager, dispatches a virtual call or registers the result.
#include "types/OfflineLoadOrder.h"
#include "types/MemoryManager.h"
#include "types/Struct_1415f8750.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d26a0_DAT_14369acb8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d26a0_DAT_14369acb8 {
    unsigned char _pad_0[0x70];
    void* loadOrder;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d26a0_DAT_14369acb8) == 0x78, "Struct_1415d26a0_DAT_14369acb8 layout");
}

// Opaque_1415d26a0_fallback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d26a0_fallback;

// Opaque_1415d26a0_primary: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d26a0_primary;

namespace {
// Struct_1415d26a0_names: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d26a0_names {
    void* primary;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x78];
    void* fallback;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d26a0_names) == 0x88, "Struct_1415d26a0_names layout");
}
struct BSStr {
    char* p;
    int n;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* s);  // 1415e2cc0
extern "C" void LoadOrder_RenameMod(void* mgr, void* p);  // 1415eeeb0
extern "C" char DAT_141b58020[];
extern "C" void* DAT_14369acb8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1415d26a0(int mode /* src: GUESS (low) */, char**** ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    try {
        Struct_1415d26a0_names* names = (Struct_1415d26a0_names*)**ctx;  // src: GUESS (medium)
        char* deferredName = 0;  // src: GUESS (medium)
        if (mode == 5) {
            // Mode 5 replaces the context's name table with a freshly resolved entry.
            BSStr nameBuf = {0, 0};  // src: GUESS (low)
            char* primary = (char*)names->primary;  // src: GUESS (medium)
            Opaque_1415d26a0_primary* resolved = (Opaque_1415d26a0_primary*)(primary ? primary : str_Empty_19);  // src: GUESS (medium)
            BSString_Set_0d710(&nameBuf, (char*)resolved, 0);  // src: GUESS (low)
            names = (Struct_1415d26a0_names*)FindMarketplaceItem_e2cc0(&nameBuf);  // src: GUESS (low)
        }
        if (flags) {
            // Nonzero flags: forward them to the object's virtual handler at slot 0x90.
            OfflineLoadOrder* obj = (OfflineLoadOrder*)((Struct_1415d26a0_DAT_14369acb8*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)->loadOrder;  // src: GUESS (medium)
            ((void (*)(void*, unsigned))(*(OfflineLoadOrder_vtbl**)obj)->vf12)(obj, flags);
        } else {
            BSStr nameBuf2 = {0, 0};  // src: GUESS (low)
            char* fallback = (char*)names->fallback;  // src: GUESS (medium)
            Opaque_1415d26a0_fallback* fallbackResolved = (Opaque_1415d26a0_fallback*)(fallback ? fallback : str_Empty_19);  // src: GUESS (medium)
            BSString_Set_0d710(&nameBuf2, (char*)fallbackResolved, 0);  // src: GUESS (low)
            BSStr nameBuf = {0, 0};  // src: GUESS (low)
            char* src2 = nameBuf2.p;  // src: GUESS (medium)
            if (nameBuf2.p)
                deferredName = nameBuf2.p;
            else
                src2 = str_Empty_19;
            BSString_Set_0d710(&nameBuf, src2, 0);  // src: GUESS (low)
            Struct_1415f8750* result = (Struct_1415f8750*)FindMarketplaceItem_e2cc0(&nameBuf);  // src: GUESS (medium)
            if (result)
                LoadOrder_RenameMod(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr, result);
            if (deferredName) {
                // Lazily initialise the once-flag before releasing the deferred name.
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(deferredName, 0);
            }
        }
    } catch (...) {
        throw;
    }
}
