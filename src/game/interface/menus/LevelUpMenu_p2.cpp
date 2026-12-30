// LevelUpMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LevelUpMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LevelUpMenu.cpp.
#include "polymorphic_object.h"
#include "types/ConfirmLevelUpAttributeCallback.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "types/LevelUpMenu.h"
#include "global_names.h"  // global names
#include "types/GFxMovieRoot.h"
#include "types/BSScaleformManager.h"
#include "types/IMenu.h"
#include "types/GMemoryHeap.h"
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" ConfirmLevelUpAttributeCallback* ConfirmLevelUpAttributeCallback_delete(void** self, char deleteFlags);  // 14094ae80
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141978900[];
extern "C" const char* DAT_1420abc78;
extern "C" const char* DAT_1420abcc0;
extern "C" const char* DAT_1420af0b0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct BSStringScoped {
    BSStr s;

    __forceinline BSStringScoped(const char* src) {
        s.data = nullptr;
        s.len = 0;
        s.cap = 0;
        if (src) {
            size_t len = strlen(src);
            uint32_t req = len + 1;
            char* buf = nullptr;
            uint16_t cap16 = 0;
            if (req != 0) {
                char* mem = (char*)MMAlloc(req);
                s.data = mem;
                uint32_t actual = mem ? req : 0;
                cap16 = (actual > 0xFFFFu) ? 0xFFFFu : (uint16_t)actual;
                s.cap = cap16;
                if (cap16 < req)
                    req = cap16;
                buf = mem;
            }
            uint32_t copyLen = req - 1;
            if (req > (uint32_t)len)
                copyLen = len;
            if (buf) {
                if (cap16 >= 1) {
                    if (buf > src && buf <= src + copyLen) {
                        if (copyLen != 0) {
                            if (cap16 < (size_t)copyLen) {
                                *_errno() = 0x22;
                                _invalid_parameter_noinfo();
                            } else {
                                memmove(buf, src, copyLen);
                            }
                            buf = s.data;
                        }
                    } else if (buf != src) {
                        crt_memcpy_s_0c240(buf, cap16, src, copyLen);
                        buf = s.data;
                    }
                    buf[copyLen] = '\0';
                    s.len = (copyLen > 0xFFFFu) ? 0xFFFFu : (uint16_t)copyLen;
                } else {
                    s.len = 0;
                }
            }
        }
    }

    __forceinline ~BSStringScoped() {
        if (s.data)
            MMFree(s.data);
    }
};

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct BSTArrayHeapAllocator {
    void* data;
    uint32_t cap;
    uint32_t pad;

    __forceinline BSTArrayHeapAllocator() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~BSTArrayHeapAllocator() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct BSTArrayBase {
    uint32_t size;
    uint32_t pad;

    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BSTArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSStringArray : BSTArrayHeapAllocator, BSTArrayBase {
    __forceinline BSStringArray() {}

    __forceinline void Reserve(unsigned int n) {
        HeapAllocFunctor fn(static_cast<BSTArrayHeapAllocator*>(this));
        BSTArrayBase_InitialReserve(static_cast<BSTArrayBase*>(this), (void***)&fn, n, 0x10);
    }

    __forceinline void PushBack(const char* str) {
        uint32_t idx;
        {
            HeapAllocFunctor fn(static_cast<BSTArrayHeapAllocator*>(this));
            idx = BSTArrayBase_AddUninitialized(&this->size, &fn, this->cap, 0x10);
        }
        if (idx != 0xFFFFFFFFu) {
            BSStr* elem = &((BSStr*)this->data)[(size_t)idx];
            elem->data = nullptr;
            *(uint32_t*)&elem->len = 0;
            BSString_Set_0d710(elem, str, 0);
        }
    }

    __forceinline ~BSStringArray() {
        BSStr* p = (BSStr*)this->data;
        if (p) {
            uint32_t n = this->size;
            if (n) {
                uint64_t count = n;
                do {
                    FreeBlockAndNull((void**)p);
                    p++;
                } while (--count);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct ConfirmCallback {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    void* owner;
    uint32_t attr;
    uint32_t pad1C;

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }

    __forceinline ConfirmCallback(void* ownerRef /* src: GUESS (medium) */, uint32_t attrValue /* src: GUESS (medium) */) {
        refCount = 0;
        vtbl = vtbl_141978900;
        owner = ownerRef;
        attr = attrValue;
    }
};

struct CallbackPtr {
    ConfirmCallback* ptr;

    __forceinline CallbackPtr(ConfirmCallback* p) : ptr(p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~CallbackPtr() {
        ConfirmCallback* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
struct BGSDefaultObjectManager;
namespace {
// Struct_14094af20_mgrRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094af20_mgrRoot {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14094af20_mgrRoot) == 0x28, "Struct_14094af20_mgrRoot layout");
}
struct BSMusicManager;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_1419788b0[];
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219dd4c;
extern "C" char* DAT_14219d200;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" void* DAT_143204b30;
extern "C" char DAT_141b58020[];
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" void GFxMovieView_Invoke(void* self, const char* name, void* def);  // 140d00200
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = tls_memContext;
        tls_memContext = 0x46;
    }
    ~TagScope() { tls_memContext = old; }
};
}

// sub_14094b0d0  name: LevelUpMenu::ShowConfirmAttributeMessageBox  // src: GUESS (confidence: medium) (formats actor value name into message, builds Yes/No array, opens MessageBoxMenu with callback to se)
// sub_14094b0d0: displays the confirm level-up attribute message box with Yes/No options
void LevelUpMenu::ShowConfirmAttributeMessageBox(unsigned int actorValue /* src: GUESS (medium) */) {
    SKD_FN(14094b0d0);
    // byte at +0x30 marks the prompt as already shown
    if (this->playerLeveled != 0)
        return;

    char msgText[260];  // src: GUESS (medium)
    const char* fmt = sConfirmAttribute;
    void* avName = ActorValueList_GetActorValueName(actorValue);  // src: GUESS (medium)
    crt_sprintf_s_18990(msgText, 0x104, fmt, avName);

    BSStringScoped msg(msgText);
    BSStringArray arr;
    arr.Reserve(2);
    arr.PushBack(sOk);
    arr.PushBack(sCancel);

    CallbackPtr cb(new ConfirmCallback(this, actorValue));
    MessageBoxMenu_Create_62940((const char**)&msg, (char**)&cb, false, 0x19, 0xA, (char*)&arr);

    this->playerLeveled = 1;
}

// sub_14094af20  name: LevelUpMenu::LevelUpMenu  // src: LE_MAP (??0LevelUpMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// LevelUpMenu factory: TLS-tagged scope guard, MM alloc 0x38, ctor/init, returns menu or null.
IMenu* LevelUpMenu::Construct_14094af20() {
    SKD_FN(14094af20);
    TagScope tagScope;  // src: GUESS (high) (RAII restore of TLS alloc tag)
    IMenu* result = 0;  // src: GUESS (medium) (returned menu or null)
    IMenu* alloc = (IMenu*)((void* (*)(void*, unsigned int, unsigned int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x38, 0);
    IMenu* menu = alloc;  // src: GUESS (medium) (new menu object)
    if (menu) {
        result = menu;
        menu->Construct();
        *(char**)menu = LevelUpMenu_vftable;
        ((char*)menu)[0x30] = 0;
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, "LevelUpMenu", 2, 0.0f);
        if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        Struct_14094af20_mgrRoot* mgrRoot = 0;  // src: GUESS (low) (global-gated base pointer)
        if (g_LevelUpMenu_ctor_flag)
            mgrRoot = (Struct_14094af20_mgrRoot*)g_LevelUpMenu_ctor_ptr;
        char* focusTarget = (char*)&mgrRoot->musicType;  // src: GUESS (low) (sub-object of mgrRoot)
        if (!mgrRoot)
            focusTarget = 0;
        // splitlocal_fix: retail stack record rsp+0x38..0x44 {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v8[0x8 + 0x10];
        using slf_v8_t0 = void*;
        slf_v8_t0& focusArg = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);  // src: GUESS (low) (stack record passed by address)
        static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
        using slf_v8_t1 = int;
        slf_v8_t1& focusFlags = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);  // src: GUESS (low) (zeroed companion field)
        static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
        focusArg = focusTarget;
        focusFlags = 0;
        (*(void (**)(void*, void*))(*(char**)g_pBSMusicManager + 8))(g_pBSMusicManager, &focusArg);
        menu->menuFlags = 0x91;
        if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
            GFxMovieRoot* child = (GFxMovieRoot*)*(char**)&menu->uiMovie;  // src: GUESS (medium) (movie handle stored by LoadMovie)
            if (child)
                GFxMovieView_Invoke(child, "Selection.captureFocus", str_Empty_19);
        } else {
            *(int*)&menu->menuFlags |= 4;
        }
        menu->inputContext = 1;
    }
    return result;
}
