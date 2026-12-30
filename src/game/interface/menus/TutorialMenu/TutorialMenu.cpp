// TutorialMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TutorialMenu.h
#include "types/IMenu.h"
#include "types/TutorialMenu.h"
#include <windows.h>
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/BGSMessage.h"
#include "types/TESForm.h"
#include "types/InterfaceStrings.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/GFxMovieView.h"
namespace {
struct TaggedRef {
    unsigned char _pad_0[0x8];
    long refCount;
};  // 08; src: SHAPE
}

namespace {
// Struct_140987240_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140987240_base_h {
    unsigned char _pad_0[0x20];
    unsigned char objects[0x8];  // 20  src: GUESS (low) (field of BGSDefaultObjectManager)
};
}
extern "C" char DAT_141981508[];
extern "C" char DAT_143230018[];
extern "C" void UIBlurManager_DecrementBlurCount(void* a);  // 14098caa0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void Menu_TranslateTextCallback();  // 140991e30
extern "C" void UIMessageQueue_AddMessage_On_87210();  // 140987210
extern "C" char DAT_1419769d8[];
extern "C" char str_14196f4b0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void* BGSDefaultObjectManager_ctor(void** self);
extern "C" void InsertSortedInt(long long* a, int* key);
extern "C" void UIMessageQueue_PostMessage(void* a, unsigned int b, void* c);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void dtor_14173c080(void);
extern "C" int DAT_143258aa8;
extern "C" long long DAT_143258a98;
extern "C" char DAT_1420bba48;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" int DAT_1420bba28;
extern "C" InterfaceStrings* DAT_1421a05c8;
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
extern "C" void sub_140639f00_5(char* buf, const void* src, unsigned n, unsigned r9, unsigned stk);
#pragma comment(linker, "/alternatename:sub_140639f00_5=sub_140639f00")
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int DAT_143258aa0;
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);
// 140ce0ab0
namespace {
struct AllocFunctor {
    void* vftable;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vftable(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vftable = vtbl_1417e1408; }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_141981550[];
extern "C" char DAT_1418f4e60[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v /* src: GUESS (high) (new tag value stored into TLS) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140986cd0  name: TutorialMenu::~TutorialMenu  // src: LE_MAP (??1TutorialMenu@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.0 above the next one)
// sub_140986cd0: TutorialMenu dtor body (vtable store, singleton teardown, conditional release of +0x30, base dtor tail call).
void TutorialMenu::Destruct() {
    SKD_FN(140986cd0);
    try {
        // install the TutorialMenu vtable before any teardown
        (*(void**)this) = TutorialMenu_vftable;
        UIBlurManager_DecrementBlurCount(*(char**)g_pUIBlurManager);
        if ((this->root.type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, &this->root, (int*)this->root.value);
            this->root.objectInterface = 0;
        }
        // tail-call the base IMenu destructor
        return this->IMenu::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_140987140  name: TutorialMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140987140: two vtable-dispatched handle fetches, each followed by an atomic refcount release.
long long TutorialMenu::Accept_140987140(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */) {
    SKD_FN(140987140);
    try {
        void* firstName;  // src: GUESS (medium)
        void* secondName;  // src: GUESS (medium)
        GString_ctor_fc860(&firstName, str_GetButtonFromUserEvent);
        processor->Process(&firstName, (void*)Menu_TranslateTextCallback);
        // low bits of the handle are tag flags; the refcount sits at +8 of the masked pointer
        // last reference dropped: release through the manager's vtable (slot 0x0C)
        if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((uintptr_t)firstName & ~(uintptr_t)3))->refCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)firstName & ~(uintptr_t)3));
        GString_ctor_fc860(&secondName, str_CloseMenu);
        long long result = ((long long (*)(void*, void**, void*))(*(FxDelegateHandler__CallbackProcessor_vtbl**)(processor))->Process)(processor, &secondName, (void*)UIMessageQueue_AddMessage_On_87210);
        if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((uintptr_t)secondName & ~(uintptr_t)3))->refCount, -1) == 1)
            return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((uintptr_t)secondName & ~(uintptr_t)3));
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140987820  name: TutorialMenu::~TutorialMenu  // src: COMMONLIB (vtable slot 0x0: ~TutorialMenu() override)
// TutorialMenu ctor/dtor-style thunk: set vptr, cleanup, conditional free/vcall; returns this.
TutorialMenu* TutorialMenu::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140987820);
    try {
        *(char**)this = TutorialMenu_vftable;
        UIBlurManager_DecrementBlurCount((*(char**)&g_pUIBlurManager));
        if (((this->root.type) >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, &this->root, (int*)this->root.value);
            this->root.objectInterface = 0;
        }
        this->IMenu::Destruct();
        if (flags & 1) {
            if (!(flags & 4)) {
                ((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap))->vtbl->Free((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap), this);
                return this;
            }
            crt_global_delete(this, 0x48);
        }
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140987240  name: TutorialMenu::OpenTutorialMenu  // src: COMMONLIB (CommonLibSSE-NG)
// sub_140987240 - mark a form-type as having active instances in the sorted type list
// static
void TutorialMenu::OpenTutorialMenu(int formType /* src: GUESS (medium) */) {
    SKD_FN(140987240);
    s64 idx = formType;  // src: GUESS (medium) [retyped idx -> s64: GUESS (confidence: low), read off the code]
    int found = -1;  // src: GUESS (medium)
    bool hit = false;  // src: GUESS (medium)
    int hi = g_TutorialMenu_BSTArrayBase;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)

    // binary search over the sorted list of form types
    if (hi != 0 && --hi >= 0) {
        int* data = (int*)TutorialMenu_TutorialsShownA;  // src: GUESS (medium)
        do {
            if (found != -1)
                goto done_search;
            int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
            int val = data[mid];  // src: GUESS (medium)
            if ((int)idx > val) {
                lo = mid + 1;
            } else if ((int)idx >= val) {
                found = mid;
                hit = true;
            } else {
                hi = mid - 1;
            }
        } while (lo <= hi);
        if (found != -1)
            goto done_search;
    }
    found = lo;

done_search:
    int res = hit ? found : -1;  // src: GUESS (medium)
    if (res == -1 && bShowTutorials_Interface != 0) {
        TESForm* base = (TESForm*)g_BGSDefaultObjectManager;  // src: GUESS (medium)
        if (Papyrus_ObjectReference_Say_guard > boot_tls2a08) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                try {
                    BGSDefaultObjectManager_ctor((void**)base);
                    crt_atexit(dtor_14173c080);
                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                } catch (...) {
                    throw;
                }
            }
        }
        if (((char*)base)[idx + 0xbc0] != 0) {
            BGSMessage* handler = (BGSMessage*)((char**)((Struct_140987240_base_h*)base)->objects)[idx];  // src: GUESS (low)
            if (handler && (char)handler->formType == 0x69) {
                g_TutorialMenu_OpenTutorialMenu_int = idx;
                // hand the handler to the UI message queue (UIMessageQueue::PostMessage)
                UIMessageQueue_PostMessage(&g_pInterfaceStrings->tutorialMenu, 1, handler);
                InsertSortedInt(&TutorialMenu_TutorialsShownA, &formType);
            }
        }
    }
}

// sub_1409873a0  name: TutorialMenu::SaveGame  // src: LE_MAP (?SaveGame@TutorialMenu@@SAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1409873a0: emit count-prefixed dword table via sub_140639f00 (5-arg call shape)
// static
void TutorialMenu::SaveGame(BGSSaveGameBuffer* self /* src: GUESS (medium) */) {
    SKD_FN(1409873a0);
    // write the entry count first, then each entry as a dword
    unsigned int count = (*(unsigned int*)&g_TutorialMenu_BSTArrayBase);  // src: GUESS (medium)
    int value = 0;  // src: GUESS (low)
    sub_140639f00_5((char*)self, &count, 4u, 4u, 0u);
    for (unsigned int i = 0; i < count; ++i) {
        value = (*(int**)&TutorialMenu_TutorialsShownA)[i];
        sub_140639f00_5((char*)self, &value, 4u, 4u, 0u);
    }
}

// sub_140987430  name: TutorialMenu::LoadGame  // src: FO4_PDB (order: between 140987240 and 140987590; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 360, here 339)
// Reads 32-bit integers from a stream and inserts them into a sorted global BSTArray.
// static
void TutorialMenu::LoadGame(BGSLoadGameBuffer* self /* src: GUESS (medium) */) {
    SKD_FN(140987430);
    unsigned int count = 0;  // src: GUESS (medium) (number of values in the stream)
    int val = 0;  // src: GUESS (medium) (raw value read from the stream)
    self->LoadDataEndian(&count, 4);
    unsigned int i = 0;  // src: GUESS (high) (loop counter over count)
    if (count > 0) {
        do {
            self->LoadDataEndian(&val, 4);
            int v = val;  // src: GUESS (medium) (value to insert)
            unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium) (insert position, -1 = not found)
            int* data = (*(int**)&TutorialMenu_TutorialsShownA);  // src: GUESS (medium) (sorted array storage)
            int high = (*(unsigned int*)&g_TutorialMenu_BSTArrayBase);  // src: GUESS (medium) (binary search upper bound)
            if (!high) {
                idx = 0;
            } else {
                int low = 0;  // src: GUESS (medium) (binary search lower bound)
                --high;
                if (high >= 0) {
                    do {
                        if (idx != 0xFFFFFFFF) {
                            goto do_insert;
                        }
                        int mid = low + ((high - low) >> 1);  // src: GUESS (high) (binary search midpoint)
                        int elem = data[mid];  // src: GUESS (medium) (element at midpoint)
                        if (v > elem) {
                            low = mid + 1;
                        } else if (v >= elem) {
                            idx = mid;
                        } else {
                            high = mid - 1;
                        }
                    } while (low <= high);
                    if (idx != 0xFFFFFFFF) {
                        goto do_insert;
                    }
                }
                idx = low;
                if (low == -1) {
                    continue;
                }
            }
        do_insert: {
            AllocFunctor fn(&(*(int**)&TutorialMenu_TutorialsShownA));  // src: GUESS (low) (allocator functor for array growth)
            if (BSTArrayBase_InsertUninitialized(&(*(unsigned int*)&g_TutorialMenu_BSTArrayBase), &fn, data, g_TutorialMenu_LoadGame_int, idx, 4)) {
                (*(int**)&TutorialMenu_TutorialsShownA)[idx] = v;
            }
        }
        } while (++i < count);
    }
}

// sub_140987590  name: TutorialMenu::Revert  // src: FO4_PDB (order: between 140987240 and 1409894d0; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 41, here 41)
// sub_140987590: if holder pointer is non-null, release it via sub_140ce0ed0 and zero the dword at +0xAA8.
// static
void TutorialMenu::Revert() {
    SKD_FN(140987590);
    if ((*(void**)&TutorialMenu_TutorialsShownA)) {
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&TutorialMenu_TutorialsShownA));
        g_TutorialMenu_BSTArrayBase = 0;
    }
}

// sub_1409878e0  name: TutorialMenu::Create  // src: GUESS (confidence: medium) (allocates a TutorialMenu, registers it under tag 0x46)
// Allocates and registers a TutorialMenu under the TLS 0x46 tag scope; returns the menu or null.
// static
TutorialMenu* TutorialMenu::Create() {
    SKD_FN(1409878e0);
    TagScope tag(0x46);  // src: GUESS (low) (RAII guard restoring the previous TLS tag on exit)
    TutorialMenu* result = 0;  // src: GUESS (medium) (returned value, null on allocation failure)
    TutorialMenu* menu = (TutorialMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x48, 0);  // src: GUESS (high) (allocated object, later written as the menu)
    result = menu;
    if (menu) {
        menu->IMenu::Construct();
        *(void**)menu = TutorialMenu_vftable;
        menu->root.objectInterface = 0;
        menu->root.type = 0;
        menu->menuFlags = 0x411;
        // Registers the menu with the movie manager; the success path finishes setup.
        if (BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_TutorialMenu, 2, 0.0f)) {
            menu->inputContext = 1;
            menu->depthPriority = 0xA;
            GFxMovieView* subsystem = (GFxMovieView*)menu->uiMovie;  // src: COMMONLIB (IMenu::uiMovie is GPtr<GFxMovieView>)
            ((void (*)(GFxMovieView*, void*, const char*))(*(GFxMovieView_vtbl**)subsystem)->GetVariable)(subsystem, &menu->root, str_MenuMc);  // GetVariable(&root, path)
            (*(UIBlurManager**)&g_pUIBlurManager)->IncrementBlurCount();
        }
    } else {
        result = 0;
    }
    return result;
}
