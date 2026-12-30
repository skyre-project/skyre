// name: MarketplaceMenu_BindCodeObject  // src: GUESS (confidence: medium) (puts the menu's functions into _root.CodeObj and calls _root.onCodeObjectInit)
// Reconstruct sub_14057fb80: bind CreditsMenu functions to _root.CodeObj and invoke _root.onCodeObjectInit
#include <stdint.h>

namespace {
// Struct_14057fb80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057fb80_a1 {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char functionHandler[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14057fb80_a1) == 0x38, "Struct_14057fb80_a1 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct GFxVal {
    void** p0;
    unsigned int type;
    unsigned int pad;
    char* data;

    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)data);
        }
    }
    __forceinline void SetMember(const char* name, GFxVal* val) {
        GFxValue_ObjectInterface_SetMember(p0, data, (void*)name, val, (type & 0x8F) == 8);
    }
};

struct GFxMovieView {
    void** vtbl;
};
}

extern "C" void sub_14057fb80(Struct_14057fb80_a1* menu /* src: GUESS (medium) */) {
    GFxMovieView* view = (GFxMovieView*)menu->movieView;
    if (view) {
        typedef bool (*IsAvailableFn)(GFxMovieView*, const char*);
        typedef void (*GetVariableFn)(GFxMovieView*, GFxVal*, const char*);
        typedef void (*CreateFunctionFn)(GFxMovieView*, GFxVal*, void*, long long);
        typedef void (*InvokeFn)(GFxMovieView*, const char*, void*, void*, unsigned int);

        if (((IsAvailableFn)view->vtbl[0x50 / 8])(view, "_root.CodeObj")) {
            GFxVal codeObj;
            ((GetVariableFn)view->vtbl[0x88 / 8])((GFxMovieView*)menu->movieView, &codeObj, "_root.CodeObj");
            {
                GFxVal funcVal;
                ((CreateFunctionFn)((GFxMovieView*)menu->movieView)->vtbl[0x78 / 8])((GFxMovieView*)menu->movieView, &funcVal, &menu->functionHandler, 0);
                codeObj.SetMember("requestCredits", &funcVal);

                ((CreateFunctionFn)((GFxMovieView*)menu->movieView)->vtbl[0x78 / 8])((GFxMovieView*)menu->movieView, &funcVal, &menu->functionHandler, 1);
                codeObj.SetMember("getScrollSpeed", &funcVal);

                ((CreateFunctionFn)((GFxMovieView*)menu->movieView)->vtbl[0x78 / 8])((GFxMovieView*)menu->movieView, &funcVal, &menu->functionHandler, 2);
                codeObj.SetMember("closeMenu", &funcVal);
            }
            if (((IsAvailableFn)((GFxMovieView*)menu->movieView)->vtbl[0x50 / 8])((GFxMovieView*)menu->movieView, "_root.onCodeObjectInit")) {
                ((InvokeFn)((GFxMovieView*)menu->movieView)->vtbl[0xB8 / 8])((GFxMovieView*)menu->movieView, "_root.onCodeObjectInit", nullptr, nullptr, 0);
            }
        }
    }
}
