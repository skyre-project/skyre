// TitleSequenceMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TitleSequenceMenu.h
#include "types/GFxMovieView.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/IMenu.h"
#include "types/TitleSequenceMenu.h"
#include <windows.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140984f90_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140984f90_payload {
    unsigned char _pad_0[0x18];
    char* clipName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140984f90_payload) == 0x20, "Struct_140984f90_payload layout");
}
extern "C" char DAT_141980e48[];
extern "C" char DAT_141980e90[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_GotoAndPlay_f5dc0(void* a, void* b, unsigned int c, bool d);  // 140cf5dc0
extern "C" __declspec(dllimport) int tolower(int);
namespace {
struct OutRec {
    void* a;
    int b;
    int pad;
    void* c;
};
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140984f00  name: TitleSequenceMenu::TitleSequenceMenu  // src: LE_MAP (??0TitleSequenceMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TitleSequenceMenu ctor: base init, vtable store, register "Titles" menu with manager, set state byte.
TitleSequenceMenu* TitleSequenceMenu::Construct() {
    SKD_FN(140984f00);
    try {
        this->IMenu::Construct();
        *(void**)this = TitleSequenceMenu_vftable;
        // register the "Titles" menu; the out slot lives at +0x10
        BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_Titles, 2, 0.0f);
    } catch (...) {
        throw;
    }
    // state byte at +0x18 set to 4 after registration
    this->depthPriority = 4;
    return this;
}

// sub_140984f90  name: TitleSequenceMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// Formats "_root.%s", lowercases it, calls vtable slots 0x50/0x88 on a1+0x10, then sub_140cf5dc0/sub_140cf6890 on the out-record.
long long TitleSequenceMenu::ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) {
    SKD_FN(140984f90);
    OutRec out;  // src: GUESS (medium)
    char path[0x110];  // src: GUESS (medium)
    if (msg->type)
        return 2;
    Struct_140984f90_payload* payload = (Struct_140984f90_payload*)*(char**)&msg->data;  // src: GUESS (low)
    if (!payload)
        return 2;
    out.a = 0;
    out.b = 0;
    crt_sprintf_s_18990(path, 0x104, "_root.%s", (const char*)payload->clipName);
    unsigned i = 0;  // src: GUESS (low)
    // lowercase the formatted path in place, capped at 0x104 bytes
    if (path[0]) {
        do {
            if (i >= 0x104)
                break;
            path[i] = tolower(path[i]);
            i = i + 1;
        } while (path[i]);
    }
    if (((GFxMovieView*)this->uiMovie)->vtbl->IsAvailable((GFxMovieView*)this->uiMovie, path)) {
        ((GFxMovieView*)this->uiMovie)->vtbl->GetVariable((GFxMovieView*)this->uiMovie, &out, path);
        GFxValue_ObjectInterface_GotoAndPlay_f5dc0(out.a, out.c, 1, 0);
    }
    // bit 6 of the out-record flags selects the cleanup call
    if ((unsigned)(out.b >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(out.a, &out, out.c);
    return 0;
}

// sub_140985200  name: TitleSequenceMenu::~TitleSequenceMenu  // src: COMMONLIB (vtable slot 0x0: ~TitleSequenceMenu() override)
TitleSequenceMenu* TitleSequenceMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140985200);
    *(void**)this = TitleSequenceMenu_vftable;
    this->Destruct();
    // bit 0: destroy path; bit 2 picks between the manager call and the free call
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
            return this;
        }
        crt_global_delete(this, 0x30);
    }
    return this;
}

// sub_140985270  name: TitleSequenceMenu::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte menu, runs ctor, sets vtable, calls LoadMovie, returns menu or null)
// TitleSequenceMenu factory: allocates 0x30-byte menu, runs ctor, registers "Titles" menu, returns it (or null).
// static
TitleSequenceMenu* TitleSequenceMenu::Create() {
    SKD_FN(140985270);
    TagScope tag;  // src: GUESS (low) RAII guard that saves and restores the TLS alloc tag
    GMemoryHeap* factory = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator object held in global
    TitleSequenceMenu* menu = (TitleSequenceMenu*)((void* (*)(void*, unsigned int, int))factory->vtbl->Alloc_A)(factory, 0x30, 0);  // src: GUESS (medium) menu storage
    if (menu) {
        menu->IMenu::Construct();  // src: GUESS (low)
        *(void**)menu = TitleSequenceMenu_vftable;  // vtable pointer for the menu
        // BSScaleformManager::LoadMovie: registers the "Titles" menu
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_Titles, 2, 0.0f);  // src: GUESS (low)
        menu->depthPriority = 4;
        return menu;  // src: GUESS (low)
    }
    return nullptr;
}
