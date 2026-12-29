// LevelUpMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LevelUpMenu.h
#include "types/GMemoryHeap.h"
#include "types/LevelUpMenu.h"
#include <stdint.h>
#include <intrin.h>
#include "types/IMenu.h"
#include "global_names.h"  // global names
extern "C" void** DAT_143275ae0;
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void sub_14094abe0(char* a);
extern "C" void sub_14094ac00(char* a);
extern "C" void sub_14094ac20(char* a);
extern "C" void PlayMenuAcceptSound(char* a);  // 140991e00
namespace {
struct ScaleformStr {
    void* p;
    __forceinline ScaleformStr(const char* s) {
        GString_ctor_fc860(&p, s);
    }
    // Drops one reference on the shared string buffer; frees it when the count reaches zero.
    __forceinline ~ScaleformStr() {
        uintptr_t base = (uintptr_t)p & ~(uintptr_t)3;  // src: GUESS (medium)
        if (_InterlockedExchangeAdd((volatile long*)(base + 8), -1) == 1) {
            void** memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, (void*)base);
        }
    }
};
}
extern "C" void IMenu_RefreshPlatform(void* menu /* src: GUESS (low) */);  // 14116eef0
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* gfxValue /* src: GUESS (medium) */, void* data /* src: GUESS (low) */);  // 140cf6890
extern "C" __int64 GFxMovieView_Invoke(char* view /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */, char* target /* src: GUESS (low) */, ...);  // 140d00200
extern "C" char* DAT_143204b30;
extern "C" char DAT_141b58020;
namespace {
struct GFxValue {
    __int64 pInterface;
    unsigned int type;
    unsigned int pad;
    __int64 value;

    __forceinline GFxValue() : pInterface(0), type(1) {}
    __forceinline ~GFxValue() {
        // type bit 6 marks a managed object; release it via the interface
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)pInterface, this, (int*)value);
    }
};
}
extern "C" void crt_global_delete(void* block, int size) throw(...);  // 141177a80

// sub_14094aa80  name: LevelUpMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_cbReg) override)
// sub_14094aa80: registers LevelUpMenu Scaleform callbacks
void LevelUpMenu::Accept(FxDelegateHandler__CallbackProcessor* a_cbReg__p /* src: COMMONLIB (Accept param) */) {
    SKD_FN(14094aa80);
    void** a_cbReg = (void**)a_cbReg__p;
    (void)((void*)this);
    // Callback names are case-sensitive on the ActionScript side; keep them lowercase.
    // Each registration goes through the callback-registry vtable slot at +8.
    {
        ScaleformStr healthName("addHealth");  // src: GUESS (high)
        (*(void (**)(void**, ScaleformStr*, void (*)(char*)))((char*)*a_cbReg + 8))(a_cbReg, &healthName, sub_14094abe0);
    }
    {
        ScaleformStr magickaName("addMagicka");  // src: GUESS (high)
        (*(void (**)(void**, ScaleformStr*, void (*)(char*)))((char*)*a_cbReg + 8))(a_cbReg, &magickaName, sub_14094ac00);
    }
    {
        ScaleformStr staminaName("addStamina");  // src: GUESS (high)
        (*(void (**)(void**, ScaleformStr*, void (*)(char*)))((char*)*a_cbReg + 8))(a_cbReg, &staminaName, sub_14094ac20);
    }
    {
        ScaleformStr soundName("PlaySound");  // src: GUESS (high)
        (*(void (**)(void**, ScaleformStr*, void (*)(char*)))((char*)*a_cbReg + 8))(a_cbReg, &soundName, PlayMenuAcceptSound);
    }
}

// sub_14094acb0  name: LevelUpMenu::RefreshPlatform  // src: COMMONLIB (vtable slot 0x8: virtual void RefreshPlatform())
// sub_14094acb0: invoke Selection.setFocus(null) or Selection.captureFocus on GFxMovieView
void LevelUpMenu::RefreshPlatform() {
    SKD_FN(14094acb0);
    IMenu_RefreshPlatform(this);
    if (!BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        GFxValue arg;  // src: GUESS (medium) (argument for setFocus call)
        char* view = (char*)this->uiMovie;  // src: GUESS (medium) (GFxMovieView held at +0x10)
        (*(void(__fastcall**)(char*, const char*, void*, GFxValue*, int))(*(char**)view + 0xB8))(
            view, "Selection.setFocus", nullptr, &arg, 1);
    } else {
        char* view = (char*)this->uiMovie;  // src: GUESS (medium) (GFxMovieView held at +0x10)
        if (view)
            GFxMovieView_Invoke(view, "Selection.captureFocus", &str_Empty_19);
    }
}

extern "C" void IMenu_dtor_6ed80(void* menu) throw(...);  // 14116ed80: IMenu's destructor
namespace {
// the two deletes of a Scaleform-allocated menu: the GFx heap, or the global delete when bit 2 of the flags is set
struct ScaleformHeapDelete {
    static void operator delete(void* menu) {
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, menu);
    }
};
struct GlobalSizedDelete {
    static void operator delete(void* menu, size_t size) { crt_global_delete(menu, (int)size); }
};
struct LevelUpMenuBasePart {
    ~LevelUpMenuBasePart() { IMenu_dtor_6ed80(this); }
};
}

// sub_14094aeb0  name: LevelUpMenu::~LevelUpMenu  // src: COMMONLIB (vtable slot 0x0: ~LevelUpMenu() override)
// sub_14094aeb0: flag-dispatch helper; calls sub_14116ed80(self), then vtbl+0x60 on global or sub_141177a80(self,0x38); returns self.
// body: MUDCRAB (unmapped/support/Obj94aeb0.cpp)
LevelUpMenu* LevelUpMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14094aeb0);
    ((LevelUpMenuBasePart*)this)->~LevelUpMenuBasePart();
    if (flags & 1) {
        if ((flags & 4) == 0)
            ScaleformHeapDelete::operator delete(this);
        else
            GlobalSizedDelete::operator delete(this, 0x38);
    }
    return this;
}
