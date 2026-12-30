// Journal_QuestsTab: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Journal_QuestsTab.h
#include "types/GMemoryHeap.h"
#include "types/GFxMovieView.h"
#include "types/Journal_QuestsTab.h"
#include <stdint.h>
#include <intrin.h>
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/InterfaceStrings.h"

namespace {
// Struct_GFxStr_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxStr_buf {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141987f18[];
struct GFxValue;
extern "C" char MapMarker_CreatePlayerMarker();  // 14099a1a0
extern "C" void MapMarker_DeletePlayerMarker();  // 14099a280
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" char DAT_141987ef0[];
extern "C" char DAT_141973850[];
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void* vtbl_141973850[];
extern "C" void* vtbl_141987ef0[];
extern "C" void* vtbl_141987f18[];
extern "C" void* DAT_143275ae0;
namespace {
struct FxDelegateHandler {
    void** vtbl;
    uint64_t pad08;
    __forceinline ~FxDelegateHandler() {
        vtbl = vtbl_141973850;
        GRefCountImplCore_dtor_f3100(&vtbl);
    }
};

struct JournalTab : FxDelegateHandler {
    void* movieView;
    __forceinline ~JournalTab() {
        vtbl = vtbl_141987ef0;
        if (movieView) {
            ((void (*)(void*))(*(const GFxMovieView_vtbl**)movieView)->Release)(movieView);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct GFxVal {
    void* p0;  // src: GUESS (low) object handle
    unsigned int type;
    unsigned int pad;
    int* p2;  // src: GUESS (low) auxiliary pointer
    __forceinline ~GFxVal() {
        // Bit 6 of the type tag marks a GFx object that owns a reference to release
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, this, p2);
            p0 = nullptr;
        }
    }
};

struct Journal_QuestsTab_1409a3210 : JournalTab {
    GFxVal val18;
    char flag30;
    char pad31[7];
    __forceinline ~Journal_QuestsTab_1409a3210() {
        vtbl = vtbl_141987f18;
        if (flag30) {
            MapMarker_DeletePlayerMarker();
        }
    }
};
}
extern "C" void Journal_QuestsTab_RequestQuestsData(Journal_QuestsTab* tabMenu);  // 1409a16f0
extern "C" void Journal_QuestsTab_RequestObjectivesData(FxDelegateArgs* self);  // 1409a1e00
extern "C" void Journal_QuestsTab_ToggleQuestActiveStatus(Journal_QuestsTab* tabMenu);  // 1409a2760
extern "C" void sub_1409a2910(char* a);
extern "C" void Journal_QuestsTab_ShowTargetOnMap(FxDelegateArgs* self);  // 1409a2d60
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" char str_141987f38[];
extern "C" char str_141987f50[];
extern "C" char str_141987f68[];
extern "C" char str_141987f80[];
extern "C" char str_141987f90[];
namespace {

struct GFxStr {
    uintptr_t ptr;

    __forceinline GFxStr(const char* s) {
        GString_ctor_fc860(&ptr, s);
    }

    __forceinline ~GFxStr() {
        uintptr_t buf = ptr & ~uintptr_t(3);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((Struct_GFxStr_buf*)buf)->unk08[0]), -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((void (*)(void*, unsigned long long))(*(const GMemoryHeap_vtbl**)heap)->Free)(heap, buf);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct HandlerReg {
    virtual void Virt0() = 0;
    virtual void Register(const GFxStr& name, void* fn) = 0;
};

}
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void UIMessageQueue_PostIntMessage_8df90(void* self, int flag, void* p);  // 14098df90
extern "C" void sub_1409885a0();
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char* DAT_14219e5c0;
extern "C" unsigned DAT_143230774;

// sub_1409a1450  name: Journal_QuestsTab::Journal_QuestsTab  // src: LE_MAP (??0Journal_QuestsTab@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 13.2)
// Journal_QuestsTab constructor (sub_1409a1450): sets vptrs, refcount=1, zeroes fields, stores bool from sub_14099a1a0.
Journal_QuestsTab* Journal_QuestsTab::Construct() {
    SKD_FN(1409a1450);
    Journal_QuestsTab* self /* src: GUESS (medium) */ = this;
    try {
        // first vptr, then refcount=1 at +0x8
        *(void**)self = GRefCountImplCore_vftable;
        this->_refCount = 1;
        this->view = 0;
        // final vptr for this class
        *(void**)self = Journal_QuestsTab_vftable;
        this->titleList.objectInterface = 0;
        this->titleList.type = 0;
        *(char*)&self->ownsPlayerMarker = MapMarker_CreatePlayerMarker();  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_1409a14b0  name: Journal_QuestsTab::~Journal_QuestsTab  // src: GUESS (confidence: medium) (destructor chain resets vtable per base class)
// Journal_QuestsTab destructor chain (sub_1409a14b0)
void Journal_QuestsTab::Destruct() {
    SKD_FN(1409a14b0);
    Journal_QuestsTab* const self_ = this;
    Journal_QuestsTab* self = this;
    try {
        *(void**)self = Journal_QuestsTab_vftable;
        if (self->ownsPlayerMarker)
            MapMarker_DeletePlayerMarker();
        // flag 0x40 marks an owned GFxValue; release it before clearing the slot
        if ((int)self->titleList.type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(self->titleList.objectInterface, &self->titleList, (int*)self->titleList.value);
            self->titleList.objectInterface = 0;
        }
        *(void**)self = JournalTab_vftable;
        void* child = self_->view;  // src: GUESS (medium)
        if (child)
            ((GFxMovieView*)child)->vtbl->Release((GFxMovieView*)child);
        *(void**)self = FxDelegateHandler_vftable;
    } catch (...) {
        throw;
    }
    GRefCountImplCore_dtor_f3100(this);
}

// sub_1409a3210  name: Journal_QuestsTab::~Journal_QuestsTab  // src: COMMONLIB (vtable slot 0x0: ~Journal_QuestsTab() override)
// Journal_QuestsTab scalar deleting destructor
Journal_QuestsTab* Journal_QuestsTab::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409a3210);
    Journal_QuestsTab_1409a3210* self /* src: GUESS (high) */ = (Journal_QuestsTab_1409a3210*)this;
    self->Journal_QuestsTab_1409a3210::~Journal_QuestsTab_1409a3210();
    if (flags & 1) {
        if ((flags & 4) == 0) {
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium) global heap allocator
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, self);
            return (Journal_QuestsTab*)self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x38);
    }
    return (Journal_QuestsTab*)self;  // src: GUESS (low)
}

// sub_1409a1540  name: Journal_QuestsTab::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_cbReg) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409a1540: registers 5 quest-menu Scaleform callbacks on the handler table in handlerTable
void Journal_QuestsTab::Accept_1409a1540(void* a2__p) {
    SKD_FN(1409a1540);
    HandlerReg* handlerTable = (HandlerReg*)a2__p;
    (void)((void*)this);
    handlerTable->Register(GFxStr(str_RequestQuestsData), reinterpret_cast<void*>(&Journal_QuestsTab_RequestQuestsData));
    handlerTable->Register(GFxStr(str_RequestObjectivesData), reinterpret_cast<void*>(&Journal_QuestsTab_RequestObjectivesData));
    handlerTable->Register(GFxStr(str_ToggleQuestActiveStatus), reinterpret_cast<void*>(&Journal_QuestsTab_ToggleQuestActiveStatus));
    handlerTable->Register(GFxStr(str_ShowTargetOnMap), reinterpret_cast<void*>(&Journal_QuestsTab_ShowTargetOnMap));
    handlerTable->Register(GFxStr(str_ToggleShowMiscObjectives), reinterpret_cast<void*>(&sub_1409a2910));
}

// sub_1409a2d60  name: Journal_QuestsTab::ShowTargetOnMap  // src: EXE (FxDelegate callback "ShowTargetOnMap" registered by sub_1409a1540, vtable slot of that class)
// sub_1409a2d60: resolve a key-dependent int value, store it via sub_14098df90, and conditionally tail-call sub_1409885a0.
void Journal_QuestsTab::ShowTargetOnMap() {
    SKD_FN(1409a2d60);
    FxDelegateArgs* self /* src: GUESS (low) */ = (FxDelegateArgs*)this;
    unsigned storedValue;  // src: GUESS (low)
    unsigned* valuePtr;  // src: GUESS (medium)
    TESObjectREFR* refr;  // src: GUESS (medium)
    // Key comes from a double stored at self->+0x28 -> +0x10; resolved to a form.
    TESForm* form = TESForm_GetFormByNumericID((unsigned)(long long)*(double*)((char*)self->_args + 0x10));  // src: GUESS (low)
    if (form && (refr = form->AsReference2()) != 0) {
        valuePtr = refr->GetHandle(&storedValue);
    } else {
        storedValue = hPlayer;
        valuePtr = &storedValue;
    }
    unsigned resolved = *valuePtr;  // src: GUESS (medium)
    bool flagSet = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu);  // src: GUESS (medium)
    storedValue = resolved;
    UIMessageQueue_PostIntMessage_8df90(&g_pInterfaceStrings->mapMenu, flagSet == 0, &storedValue);
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->tweenMenu))
        sub_1409885a0();
}
