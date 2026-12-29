// Journal_StatsTab: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Journal_StatsTab.h
#include "types/Journal_StatsTab.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/BGSSaveGameBuffer.h"
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
namespace {
struct TaggedRef {
    unsigned char _pad_0[0x8];
    long refCount;
};  // 08; src: SHAPE
}

// Opaque_1409a3930_gstr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409a3930_gstr;
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void Journal_StatsTab_updateStats();  // 1409a39a0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141988810[];
extern "C" char DAT_141987ef0[];
extern "C" char DAT_141973850[];
extern "C" void GRefCountImplCore_dtor_f3100(void* a) throw(...);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" unsigned DAT_1420bc6b0;
extern "C" unsigned DAT_1420bc6d0;
extern "C" unsigned DAT_1420bc6f0;
extern "C" char* DAT_1420bc6a0;
extern "C" char* DAT_1420bc6c0;
extern "C" char* DAT_1420bc6e0;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" unsigned DAT_1420bc6a8;
extern "C" unsigned DAT_1420bc6c8;
extern "C" unsigned DAT_1420bc6e8;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420df648[];
extern "C" char desc_1420e0598[];

// sub_1409a3930  name: Journal_StatsTab::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_cbReg) override)
long long Journal_StatsTab::Accept_1409a3930(FxDelegateHandler__CallbackProcessor* cbReg /* src: GUESS (high) */) {
    SKD_FN(1409a3930);
    Opaque_1409a3930_gstr* gstr;  // src: GUESS (medium)
    long refOld;  // src: GUESS (medium)
    try {
        GString_ctor_fc860(&gstr, str_updateStats);
        cbReg->Process(&gstr, (void*)Journal_StatsTab_updateStats);
        refOld = _InterlockedExchangeAdd(
            (volatile long*)&((TaggedRef*)((uintptr_t)gstr & ~(uintptr_t)3))->refCount, -1);
    } catch (...) {
        throw;
    }
    if (refOld == 1) {
        GMemoryHeap* global = GMemory_pGlobalHeap;  // src: GUESS (medium)
        return ((long long (*)(void*, void*))global->vtbl->Free)(global, (void*)((uintptr_t)gstr & ~(uintptr_t)3));
    }
    return (long long)(unsigned long)refOld;
}

namespace {
// the class part of the destructor: its vtable is set on entry, and when the scope ends the base chain runs
// (FxDelegateHandler's vtable, then GRefCountImplCore's destructor)
struct JournalTabDtorScope1409ad510 {
    char* obj;
    explicit JournalTabDtorScope1409ad510(void* o) : obj((char*)o) {
        *(void**)obj = JournalTab_vftable;
    }
    ~JournalTabDtorScope1409ad510() {
        *(void**)obj = FxDelegateHandler_vftable;
        GRefCountImplCore_dtor_f3100(obj);
    }
};

// frees the object through the global heap (vslot 0x60) when its scope ends
struct HeapFreeOnScopeEnd1409ad510 {
    void* obj;
    explicit HeapFreeOnScopeEnd1409ad510(void* o) : obj(o) {}
    ~HeapFreeOnScopeEnd1409ad510() {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;  // src: GUESS (low) (global whose vslot 0x60 receives this)
        mgr->vtbl->Free(mgr, obj);
    }
};

// sized delete of the object (0x18 bytes) when its scope ends
struct SizedDeleteOnScopeEnd1409ad510 {
    void* obj;
    explicit SizedDeleteOnScopeEnd1409ad510(void* o) : obj(o) {}
    ~SizedDeleteOnScopeEnd1409ad510() {
        crt_global_delete(obj, 0x18);
    }
};

// the view at +0x10: its OnTabDestroyed (vslot 0x45, 0x228) runs when this guard ends, before the base chain
struct JournalViewRelease1409ad510 {
    void* view;
    explicit JournalViewRelease1409ad510(void* v) : view(v) {}
    ~JournalViewRelease1409ad510() {
        if (view)
            (*(void (**)(void*))(*(char**)view + 0x228))(view);
    }
};
}

// sub_1409ad510  name: Journal_StatsTab::~Journal_StatsTab  // src: COMMONLIB (vtable slot 0x0: ~Journal_StatsTab() override)
// body: MUDCRAB (skyrim/interface/Owner9ad510.cpp)
Journal_StatsTab* Journal_StatsTab::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1409ad510);
    {
        JournalTabDtorScope1409ad510 scope(this);
        JournalViewRelease1409ad510 viewRelease(this->view);  // src: GUESS (low) (owned sub-object at +0x10)
    }
    if (flags & 1) {
        if (!(flags & 4)) {
            HeapFreeOnScopeEnd1409ad510 release(this);
        } else {
            SizedDeleteOnScopeEnd1409ad510 release(this);
        }
    }
    return this;  // src: GUESS (low)
}

// sub_1409a3a80  name: Journal_StatsTab::SaveGame  // src: LE_MAP (?SaveGame@Journal_StatsTab@@SAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 12.1)
// static
void Journal_StatsTab::SaveGame(BGSSaveGameBuffer* self) {
    SKD_FN(1409a3a80);
    unsigned count1 = g_Journal_StatsTab_LoadGame_BSTArrayBase;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(self, count1);
    if (count1) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        do {
            self->WriteTag3(*(unsigned long long*)(g_FavoriteWeaponHandler_StaticInit_data + byteOffset));
            byteOffset += 8;
            --count1;
        } while (count1);
    }
    unsigned count2 = g_Journal_StatsTab_LoadGame_BSTArrayBase_2;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(self, count2);
    if (count2) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        do {
            self->WriteTag3(*(unsigned long long*)(g_FavoriteSpellHandler_StaticInit_data + byteOffset));
            byteOffset += 8;
            --count2;
        } while (count2);
    }
    unsigned count3 = g_Journal_StatsTab_LoadGame_BSTArrayBase_3;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(self, count3);
    if (count3) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        do {
            self->WriteTag3(*(unsigned long long*)(g_InitFavoriteShoutHandlerStatics_data + byteOffset));
            byteOffset += 8;
            --count3;
        } while (count3);
    }
}

// sub_1409a3b70  name: Journal_StatsTab::LoadGame  // src: LE_MAP (?LoadGame@Journal_StatsTab@@SAXPAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 5.3 above the next one)
// sub_1409a3b70: loads weapon, magic item, and shout arrays from stream
// static
void Journal_StatsTab::LoadGame(BGSLoadGameBuffer* self /* src: GUESS (low) */) {
    SKD_FN(1409a3b70);
    int formId;  // src: GUESS (medium)

    unsigned weaponCount = self->ReadVarCount();  // src: GUESS (medium)
    if (!weaponCount || weaponCount == g_Journal_StatsTab_LoadGame_BSTArrayBase || weaponCount <= g_Setting_iFavoriteItemQueueSize_Interface_Init_c3030_int || (g_Setting_iFavoriteItemQueueSize_Interface_Init_c3030_int ? BSTArrayHeapAllocator_Reallocate(&g_FavoriteWeaponHandler_StaticInit_data, weaponCount, g_Journal_StatsTab_LoadGame_BSTArrayBase, 0, 0, 8) : BSTArrayHeapAllocator_Allocate(&g_FavoriteWeaponHandler_StaticInit_data, weaponCount, 8))) {
        g_Journal_StatsTab_LoadGame_BSTArrayBase = weaponCount;
    }
    for (unsigned i = 0; i < weaponCount; ++i)  // src: GUESS (low)
    {
        void** data = (void**)g_FavoriteWeaponHandler_StaticInit_data;  // src: GUESS (medium)
        formId = 0;
        self->ReadTag3(&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (high)
        data[i] = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df648, 0);
    }

    unsigned magicCount = self->ReadVarCount();  // src: GUESS (medium)
    if (!magicCount || magicCount == g_Journal_StatsTab_LoadGame_BSTArrayBase_2 || magicCount <= g_Setting_iFavoriteItemQueueSize_Interface_Init_c2f80_int || (g_Setting_iFavoriteItemQueueSize_Interface_Init_c2f80_int ? BSTArrayHeapAllocator_Reallocate(&g_FavoriteSpellHandler_StaticInit_data, magicCount, g_Journal_StatsTab_LoadGame_BSTArrayBase_2, 0, 0, 8) : BSTArrayHeapAllocator_Allocate(&g_FavoriteSpellHandler_StaticInit_data, magicCount, 8))) {
        g_Journal_StatsTab_LoadGame_BSTArrayBase_2 = magicCount;
    }
    for (unsigned i = 0; i < magicCount; ++i)  // src: GUESS (low)
    {
        void** data = (void**)g_FavoriteSpellHandler_StaticInit_data;  // src: GUESS (medium)
        formId = 0;
        self->ReadTag3(&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (high)
        data[i] = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba60, 0);
    }

    unsigned shoutCount = self->ReadVarCount();  // src: GUESS (medium)
    if (!shoutCount || shoutCount == g_Journal_StatsTab_LoadGame_BSTArrayBase_3 || shoutCount <= g_Setting_iFavoriteItemQueueSize_Interface_Init_c2ed0_int || (g_Setting_iFavoriteItemQueueSize_Interface_Init_c2ed0_int ? BSTArrayHeapAllocator_Reallocate(&g_InitFavoriteShoutHandlerStatics_data, shoutCount, g_Journal_StatsTab_LoadGame_BSTArrayBase_3, 0, 0, 8) : BSTArrayHeapAllocator_Allocate(&g_InitFavoriteShoutHandlerStatics_data, shoutCount, 8))) {
        g_Journal_StatsTab_LoadGame_BSTArrayBase_3 = shoutCount;
    }
    for (unsigned i = 0; i < shoutCount; ++i)  // src: GUESS (low)
    {
        void** data = (void**)g_InitFavoriteShoutHandlerStatics_data;  // src: GUESS (medium)
        formId = 0;
        self->ReadTag3(&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (high)
        data[i] = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e0598, 0);
    }
}
