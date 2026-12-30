// name: Marketplace::Initialize  // src: GUESS (confidence: medium) (loads MarketplaceTextures.bsa and Frame_*.png, then calls Marketplace::RegisterEventHandlers and UI )
// sub_1415bbf20 - Marketplace/menu subsystem initialiser.
// Copies the init-config record (display size, flags, owner pointers) into
// globals, loads two tables of textures plus Frame_1..8.png, runs the
// sub-system initialisers, installs three callback-driven manager objects
// (each built from a std::function-style callback wrapper), computes the
// viewport rectangle + normalised scale (with a 16:9 clamp for ultra-wide
// aspect ratios) and rebuilds the registered-object list.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_1415bbf20_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bbf20_mgr {
    unsigned char _pad_0[0x10];
    unsigned char instance[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415bbf20_mgr) == 0x18, "Struct_1415bbf20_mgr layout");
}

// Opaque_1415c0ed0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c0ed0_ctx;

// Opaque_1415bbf20_beg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bbf20_beg;

// Opaque_1415bbf20_pb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bbf20_pb;

namespace {
// Struct_1415bbf20_el: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bbf20_el {
    void* instance;                        // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bbf20_el) == 0x10, "Struct_1415bbf20_el layout");
}

namespace {
// Struct_1415bbf20_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bbf20_obj {
    unsigned char _pad_0[0x20];
    void* beg;                        // 20  src: GUESS (low)
    void* end;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bbf20_obj) == 0x30, "Struct_1415bbf20_obj layout");
}

struct Cfg {
    void* p0;                           // 0x00
    char* p8;                           // 0x08 (ref-counted, count at +8)
    unsigned long long q10;
    float w;                            // 0x18
    float h;                            // 0x1c
    unsigned char b20;
    unsigned char b21;
    unsigned char b22;
    unsigned char pad23;
    unsigned dw24;  // 0x24
};

struct TblEnt {
    unsigned id;
    unsigned pad;
    void* p;
};

extern "C" {
void RefCountImpl_AddRef(void*);
void RefCountImpl_Release(void*);
void GRefCountNTSImpl_Release(void*);
void TESFileContainer_KillAll();
void BSResource_RegisterArchive(const char*, int, void*);
void LoadMarketplaceResource(unsigned, void*, void*);
void* MarketplaceInterface_LoadInterfaceResource(const char*);
void FormatString_27190(void* str, const char* fmt, int n);
void FreeBlockAndNull(void* str);
void sub_1415e3d60();
void MarketplaceEventHandler_RegisterHandlers();
void RegisterMarketplaceEventHandlers();
void MemoryManager_Shutdown_c1290();
void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void* self, int* kind, void* fn, int* two);
void SharedPtrControlBlock_Decref(void* p);
void sub_1415e1dd0();
void* UI_Manager_ctor(void* self, unsigned a);
void UIManager_Refresh();
void Marketplace_RegisterEventHandlers();
void sub_1415e18d0();
unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned a, int b);
void SendMarketplaceEvent(unsigned a);
void MarketplaceEvents_RegisterHandlers();
void std_vector_8b_Emplace_reallocate(void* vec, void* where, void* val);
void UIManager_AddScrollingListWidget(void* unused, void* obj);
void UIManager_DispatchMessageToTarget(void* a, void* b, void* c);
void sub_1415c1f70();
void ReleaseRecordBlockRange(void* b, void* e);
void operator_delete_sized(void* p, size_t n);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" long long* BSStringPool_Intern(Opaque_1415c0ed0_ctx* a1, long long** a2);
void sub_1415e10f0();
extern "C" __int64 sub_1415c2640(__int64 a1, __int64*** srcVecRef);

extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern float DAT_14369aca4, DAT_14369acac;
extern unsigned char DAT_14369aca0, DAT_14369aca1, DAT_14369aca2, DAT_1420da570;
extern unsigned DAT_14369aca8, DAT_14369acb4, DAT_14369acf0, DAT_14369aff0;
extern void* DAT_14369ae18;
extern void* DAT_14369ade0;
extern unsigned long long DAT_14369ae98;
extern unsigned long long DAT_14369adc8, DAT_14369add0;
extern TblEnt DAT_1420da7c0[];
extern TblEnt DAT_1420da580[];
extern char DAT_14369aff8[];
extern char DAT_14369aea8[];
extern unsigned long long DAT_14369b000[];
extern char DAT_141b58020[];
extern void* DAT_14369ae90;
extern char vtbl_141b58078[];
extern unsigned long long DAT_14369ad48, DAT_14369ad50, DAT_14369ad88;
extern void* DAT_14369ad90;
extern unsigned long long DAT_1420daa70;
extern unsigned char DAT_1420daa78;
extern unsigned long long DAT_1420daa79;
extern unsigned short DAT_1420daa81;
extern unsigned DAT_1420daa83;
extern unsigned long long DAT_1420daa60, DAT_14369ace8;
extern int DAT_1420db6f0[4];
extern int DAT_1420db700[4];
extern float DAT_1420db710[4];
extern unsigned DAT_1420db720;
extern int DAT_1420db890[4];
extern int DAT_1420db8a0[4];
extern float DAT_1420db8b0[4];
extern unsigned DAT_1420db8c0;
extern void* DAT_14369acb8;
extern char vtbl_1417e16e8[];
extern void* DAT_14369ae00;
extern unsigned DAT_14369ae08;
extern char DAT_14369ae10[];
extern unsigned DAT_14369adc0;
extern unsigned long long* DAT_14369adb0;
extern unsigned long long DAT_14369ad70, DAT_14369ad78;
__declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);
}

namespace {

static __forceinline void* mmAlloc(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
static __forceinline void mmFree(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}

// printf-style string temp: {char* data; int cap}
struct Str {
    char* p;
    int n;
    Str() : p(0), n(0) {}
    ~Str() {
        if (p) {
            mmFree(p);
            p = 0;
        }
    }
};

// small-buffer callback wrapper (std::function layout, 0x40 bytes): the impl
// object lives in the first 0x38 bytes, `ptr` points back at it.
struct Fn {
    void** vt;
    void* cb;
    char sp[0x28];
    Fn* ptr;
    Fn(void* callback) {
        vt = (void**)vtbl_141b58078;
        cb = callback;
        ptr = this;
    }
    ~Fn() {
        Fn* q = ptr;
        if (q) {
            ((void (*)(Fn*, bool))(*(void***)q)[4])(q, q != this);
            ptr = 0;
        }
    }
};

// 0x58-byte manager object built from (kind, callback, mode)
struct Mgr {
    char d[0x58];
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Mgr(int* kind, Fn* f, int* two) { MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(this, kind, f, two); }
};

struct Big {  // 0xe8-byte
    char d[0xe8];
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Big(unsigned a) { UI_Manager_ctor(this, a); }
};

struct Triple {
    unsigned long long a, b, c;
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Triple() : a(0), b(0), c(0) {}
};

struct PtrVec {
    char* b;
    char* e;
    char* c;
    PtrVec() : b(0), e(0), c(0) {}
    ~PtrVec() {
        char* bb = b;
        if (bb) {
            size_t bytes = (size_t)((c - bb) >> 3) * 8;
            char* base = bb;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                base = ((char**)bb)[-1];
                if ((size_t)(bb - base - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(base, bytes);
        }
    }
};

}

extern "C" void sub_1415bbf20(Cfg* cfg) {
    g_MemoryManager_Shutdown_bb9b0_float = cfg->w;
    g_MemoryManager_Shutdown_bb9b0_float_2 = cfg->h;
    g_MemoryManager_Shutdown_bb9b0_flag_2 = cfg->b20;
    g_MemoryManager_Shutdown_bb9b0_flag_3 = cfg->b21;
    g_MemoryManager_Shutdown_bb9b0_flag = cfg->b22;
    g_MemoryManager_Shutdown_bb9b0_int = cfg->dw24;
    if (cfg->p0) RefCountImpl_AddRef(cfg->p0);
    if (g_pGRenderer) RefCountImpl_Release(g_pGRenderer);
    g_pGRenderer = cfg->p0;
    if (cfg->p8) {
        unsigned* rc = (unsigned*)(cfg->p8 + 8);
        *rc = *rc + 1;
    }
    if (g_pGFxDrawTextManager) GRefCountNTSImpl_Release(g_pGFxDrawTextManager);
    g_pGFxDrawTextManager = cfg->p8;
    TESFileContainer_KillAll();
    g_InitGlobalTables_flag = 1;
    g_MemoryManager_Shutdown_bb9b0_ptr_7 = cfg->q10;
    g_EraseElementShiftTail8_vector = g_StaticInit_FreeGlobalPtrVector_vector;
    BSResource_RegisterArchive("MarketplaceTextures.bsa", 0, 0);

    // two fixed tables of {id, ptr} entries, each loaded with its own name table
    unsigned entryIdx = 0;  // src: GUESS (low)
    TblEnt* ent = g_Marketplace_Initialize_data_2;  // src: GUESS (medium) walks the first texture table
    do {
        LoadMarketplaceResource(ent->id, ent->p, g_pPictureRecord);
        ++entryIdx;
        ++ent;
    } while (entryIdx < 0x2a);
    entryIdx = 0;
    ent = g_Marketplace_Initialize_data;  // src: GUESS (medium) second texture table
    do {
        LoadMarketplaceResource(ent->id, ent->p, g_pListNode_2);
        ++entryIdx;
        ++ent;
    } while (entryIdx < 0x24);

    g_MemoryManager_Shutdown_bb9b0_count = 0;
    int frame = 0;  // src: GUESS (high) Frame_1..Frame_8 loop counter
    unsigned long long* texHandles = g_MemoryManager_Shutdown_bb9b0_pSlot18;  // src: GUESS (medium) per-frame handle slots
    do {
        Str s;
        ++frame;
        FormatString_27190(&s, "Frame_%d.png", frame);
        const char* texPath = str_Empty_19;  // src: GUESS (medium) fallback path when format fails
        if (s.p) texPath = s.p;
        unsigned long long handle = (unsigned long long)MarketplaceInterface_LoadInterfaceResource(texPath);  // src: GUESS (medium) loaded texture handle
        *texHandles = handle;
        if (handle) ++g_MemoryManager_Shutdown_bb9b0_count;
        ++texHandles;
    } while (frame < 8);

    sub_1415e3d60();
    MarketplaceEventHandler_RegisterHandlers();
    RegisterMarketplaceEventHandlers();
    MemoryManager_Shutdown_c1290();

    g_Marketplace_Initialize_ptr_3 = new Triple();

    // manager #1 (kind 0xf, mode 2)
    {
        Fn f((void*)BSStringPool_Intern);
        int two = 2;  // src: GUESS (low) mode argument
        int kind = 0xf;  // src: GUESS (medium) manager kind id
        Mgr* mgr = new Mgr(&kind, &f, &two);  // src: GUESS (medium) first manager object
        f.~Fn();
        g_Marketplace_Initialize_ptr = (unsigned long long)mgr + 0x10;
        void* old = (void*)g_Marketplace_Initialize_ptr_2;
        g_Marketplace_Initialize_ptr_2 = (unsigned long long)mgr;
        if (old) SharedPtrControlBlock_Decref(old);
    }
    sub_1415e1dd0();

    g_MenuControls_UpdateInputFlagsFromAction_flag = 0;
    g_MenuControls_UpdateInputFlagsFromAction_flag_10 = 0;
    g_MenuControls_UpdateInputFlagsFromAction_flag_9 = 0;
    g_MenuControls_UpdateInputFlagsFromAction_flag_19 = 0;
    g_MenuControls_UpdateInputFlagsFromAction_flag_18 = 0;
    g_MenuControls_UpdateInputFlagsFromAction_float = 0;
    g_UpdateFrameCounterAndCycleIndex_float = 0;
    g_UpdateFrameCounterAndCycleIndex_int_2 = 0;

    // viewport rectangle and normalised scale
    {
        float W = cfg->w;
        int width = W;  // src: GUESS (high) display width from cfg
        int height = cfg->h;  // src: GUESS (high) display height from cfg
        g_MenuManager_UpdateViewportLayout_int_6 = 0;
        g_MenuManager_UpdateViewportLayout_vector[0] = width;
        g_MenuManager_UpdateViewportLayout_vector[1] = height;
        g_MenuManager_UpdateViewportLayout_vector[2] = 0;
        g_MenuManager_UpdateViewportLayout_vector[3] = 0;
        g_MenuManager_UpdateViewportLayout_vector_2[0] = width;
        g_MenuManager_UpdateViewportLayout_vector_2[1] = height;
        g_MenuManager_UpdateViewportLayout_vector_2[2] = 0;
        g_MenuManager_UpdateViewportLayout_vector_2[3] = 0;
        g_MenuManager_UpdateViewportLayout_vector_3[0] = 0.0f;
        g_MenuManager_UpdateViewportLayout_vector_3[1] = 0.0f;
        g_MenuManager_UpdateViewportLayout_vector_3[2] = W * 0.00026041668f;
        g_MenuManager_UpdateViewportLayout_vector_3[3] = 1.0f;
        g_MenuManager_UpdateViewportLayout_int = 0;
        // clamp to 16:9 for aspect ratios of 2:1 and wider
        if ((float)(width / height) >= 2.0f) {
            int fitWidth = (float)height * 1.7777778f;  // src: GUESS (medium) 16:9 width for this height
            g_MenuManager_UpdateViewportLayout_vector_2[0] = fitWidth;
            g_MenuManager_UpdateViewportLayout_vector[2] = 0;
            g_MenuManager_UpdateViewportLayout_vector_3[0] = 0.0f;
            g_MenuManager_UpdateViewportLayout_vector_3[1] = 0.0f;
            g_MenuManager_UpdateViewportLayout_vector_3[2] = (float)fitWidth * 0.00026041668f;
            g_MenuManager_UpdateViewportLayout_vector_3[3] = (float)height * 0.00046296295f;
        }
        for (int i = 0; i < 4; ++i) {
            g_MenuManager_UpdateViewportLayout_vector_4[i] = g_MenuManager_UpdateViewportLayout_vector[i];
            g_MenuManager_UpdateViewportLayout_vector_5[i] = g_MenuManager_UpdateViewportLayout_vector_2[i];
            g_MenuManager_UpdateViewportLayout_vector_6[i] = g_MenuManager_UpdateViewportLayout_vector_3[i];
        }
        g_MenuManager_UpdateViewportLayout_int_4 = 0;
    }

    g_MemoryManager_Shutdown_bb9b0_pGlobalMgr = new Big(cfg->dw24);
    if (cfg->dw24 == 2) UIManager_Refresh();
    Marketplace_RegisterEventHandlers();
    sub_1415e18d0();

    // manager #2 (kind 0x35, mode 2), registered in the global table
    {
        Fn f((void*)sub_1415e10f0);
        int two = 2;  // src: GUESS (low) mode argument
        int kind = 0x35;  // src: GUESS (medium) manager kind id
        Mgr* mgr = new Mgr(&kind, &f, &two);  // src: GUESS (medium) second manager object
        void* pa = ((Struct_1415bbf20_mgr*)mgr)->instance;  // src: GUESS (low) interface sub-object
        Opaque_1415bbf20_pb* pb = (Opaque_1415bbf20_pb*)mgr;  // src: GUESS (low) owner pointer
        f.~Fn();
        struct {
            void* vt;
            void* arr;
        } fun = {vtbl_1417e16e8, &g_ReleaseMenuEntryTable_BSTArrayHeapAllocator};  // src: GUESS (low) functor for table lookup
        unsigned idx = BSTArrayBase_AddUninitialized(g_ShutdownMenuGlobals_BSTArrayBase, &fun, g_Marketplace_Initialize_int, 0x10);  // src: GUESS (low) registry slot index
        Struct_1415bbf20_el* el = (Struct_1415bbf20_el*)((char*)g_ReleaseMenuEntryTable_BSTArrayHeapAllocator + ((unsigned long long)idx << 4));  // src: GUESS (medium) registry element
        el->instance = pa;
        el->controlBlock = pb;
    }
    SendMarketplaceEvent(0x3d);

    if (cfg->dw24 != 2) {
        MarketplaceEvents_RegisterHandlers();
        SendMarketplaceEvent(0x2d);
        {
            PtrVec v;  // src: GUESS (medium) temporary pointer list
            for (unsigned j = 0; j < g_StaticInit_TeardownHolder_BSTArrayBase; ++j) {
                u64* src = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator + j;  // src: GUESS (medium) source registry entry
                if (v.c == v.e) {
                    std_vector_8b_Emplace_reallocate(&v, v.e, src);
                } else {
                    *(unsigned long long*)v.e = *src;
                    v.e += 8;
                }
            }
            char* base = v.b;
            size_t cnt = (size_t)(v.e - base) >> 3;  // src: GUESS (high) number of collected objects
            for (size_t objIdx = 0; objIdx < cnt; ++objIdx) {
                Struct_1415bbf20_obj* obj = (Struct_1415bbf20_obj*)((char**)base)[objIdx];  // src: GUESS (medium) registered object
                UIManager_AddScrollingListWidget(0, obj);
                for (size_t partIdx = 0; partIdx < (size_t)(((char*)obj->end - (char*)obj->beg) >> 3); ++partIdx) {
                    Opaque_1415bbf20_beg* beg = (Opaque_1415bbf20_beg*)obj->beg;
                    UIManager_DispatchMessageToTarget(beg, ((char**)beg)[partIdx], obj);
                }
            }
            UIManager_Refresh();
        }
        sub_1415c1f70();
    }

    g_MemoryManager_Shutdown_bb9b0_ptr = 0;
    void* old = g_MemoryManager_Shutdown_bb9b0_ptr_2;
    g_MemoryManager_Shutdown_bb9b0_ptr_2 = 0;
    if (old) SharedPtrControlBlock_Decref(old);
    ReleaseRecordBlockRange((void*)g_MenuGlobals_FreeStaticBuffer_vector, (void*)g_ClearStaticPointerRange_ptr);
    g_ClearStaticPointerRange_ptr = g_MenuGlobals_FreeStaticBuffer_vector;

    // manager #3 (kind 0xb, mode 2)
    {
        Fn f((void*)sub_1415c2640);
        int two = 2;  // src: GUESS (low) mode argument
        int kind = 0xb;  // src: GUESS (medium) manager kind id
        Mgr* mgr = new Mgr(&kind, &f, &two);  // src: GUESS (medium) third manager object
        f.~Fn();
        g_MemoryManager_Shutdown_bb9b0_ptr = (unsigned long long)mgr + 0x10;
        void* prev = g_MemoryManager_Shutdown_bb9b0_ptr_2;
        g_MemoryManager_Shutdown_bb9b0_ptr_2 = mgr;
        if (prev) SharedPtrControlBlock_Decref(prev);
    }
}
