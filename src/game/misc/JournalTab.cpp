// JournalTab: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalTab.h
#include "types/Journal_QuestsTab.h"
#include "types/JournalTab.h"
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
struct FxDelegate;
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" char DAT_141987ef0[];
extern "C" char DAT_141973850[];
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long RefCountImpl_AddRef(void* p /* src: GUESS (low) */);  // 140cf31e0
extern "C" long long FxDelegate_RegisterHandler(FxDelegate* p /* src: GUESS (low) */, void* /* src: GUESS (low) */);  // 14117a940

// sub_1409a30c0  name: JournalTab::~JournalTab  // src: GUESS (confidence: high) (resets vptr, releases member at +0x10 via vslot 0x228, then tail-calls base dtor; a destructor patte)
// sub_1409a30c0: JournalTab dtor -- reset vptr, release member at +0x10 (vslot 0x228), rebase to FxDelegateHandler, tail-call base dtor
void JournalTab::Destruct_1409a30c0() {
    SKD_FN(1409a30c0);
    try {
        *((void**)this) = JournalTab_vftable;
        GFxMovieView* member10 = (GFxMovieView*)this->view;  // src: COMMONLIB (JournalTab::view, GPtr<GFxMovieView>) -- released below
        if (member10)
            (*(GFxMovieView_vtbl**)member10)->Release(member10);
        *((void**)this) = FxDelegateHandler_vftable;
    } catch (...) {
        throw;
    }
    GRefCountImplCore_dtor_f3100(this);
}

// sub_1409a3180  name: JournalTab::~JournalTab  // src: COMMONLIB (vtable slot 0x0: ~JournalTab() override)
// JournalTab scalar deleting dtor: releases member, runs base dtor, frees if flag&1.
JournalTab* JournalTab::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409a3180);
    ((void**)this)[0] = JournalTab_vftable;
    char* member = (char*)this->view;  // src: GUESS (medium) held object at +0x10
    if (member)
        (*(void (**)(void*))(*(char**)member + 0x228))(member);
    ((void**)this)[0] = FxDelegateHandler_vftable;
    ((void (*)(void** obj /* src: GUESS (low) base-dtor target */))GRefCountImplCore_dtor_f3100)((void**)this);  // src: GUESS (low)
    if (deleteFlags & 1) {
        if (!(deleteFlags & 4)) {
            GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low) global manager taking the object back
            manager->vtbl->Free(manager, this);
            return this;  // src: GUESS (low)
        }
        crt_global_delete(this, 0x18);  // 0x18 = object size for free
    }
    return this;  // src: GUESS (low)
}

// sub_1409ad2c0  name: JournalTab::~JournalTab  // src: GUESS (confidence: medium) (resets vptr to derived then FxDelegateHandler vtable, releases +0x10 member, tail-calls base dtor)
// sub_1409ad2c0: JournalTab dtor -- reset vptr, release +0x10 member via vfunc 0x228, set FxDelegateHandler vptr, tail-call base dtor.
void JournalTab::Destruct_1409ad2c0() {
    SKD_FN(1409ad2c0);
    try {
        *((void**)this) = JournalTab_vftable;
        void* member = ((void**)this)[2];  // src: GUESS (medium) -- object at +0x10
        if (member)
            (*(void (**)(void*))(*(char**)member + 0x228))(member);
        *((void**)this) = FxDelegateHandler_vftable;
    } catch (...) {
        throw;
    }
    GRefCountImplCore_dtor_f3100(this);
}

// sub_1409ad7b0  name: JournalTab::InitTab  // src: LE_MAP (?InitTab@JournalTab@@QAEXAAV?$GPtr@VGFxMovieView@@@@AAV?$GPtr@VFxDelegate@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
// sub_1409ad7b0: swap a1[2] with *a2 (releasing old via vfunc +0x228), notify *a3, then tail-dispatch vfunc +0x10 on a1.
long long JournalTab::InitTab(void** newValue /* src: GUESS (medium) */, void** notifyArg /* src: GUESS (low) */) {
    SKD_FN(1409ad7b0);
    if (*newValue)
        RefCountImpl_AddRef(*newValue);
    Journal_QuestsTab* oldValue = (Journal_QuestsTab*)((void**)this)[2];  // src: GUESS (high) held slot contents before swap [retyped oldValue -> Journal_QuestsTab: GUESS (confidence: medium), read off the code]
    if (oldValue)
        (*(void (**)(void*))(*(char**)oldValue + 0x228))(oldValue);
    ((void**)this)[2] = *newValue;
    FxDelegate_RegisterHandler((FxDelegate*)*notifyArg, this);
    return (*(long long (**)(void*))(*(char**)this + 0x10))(this);
}
