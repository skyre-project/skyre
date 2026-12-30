// name: UIMenu_AddButtonRow  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_1415e5de0 -- add a labelled button row to a UI menu: builds a container widget (0xa8 B,
// ctor sub_1415f2370, default width 75.0), a text widget (0xf8 B, ctor sub_1415e8bd0 with a
// std::string made from `text`, rect {0,0,3000,75}; font size forced to 55.0, flag +0xe0 = 1,
// flag +0xb9/+0xba cleared -- each setter drops the cached handle at +0xd8 when it changes),
// attaches the text as the container's child (+0x68, releasing a previous child, child->vfunc[9]
// (attach), sub_1415f1f60 (state refresh)), builds an UI_image3 icon (0xb8 B) whose size comes
// from the first node with key `id` in the global icon list DAT_14369aff8 (default 50x50),
// positions the child (rect {0,35,height,100}) and the icon (70x70 -- inlined for UI_image3,
// vcall otherwise), installs a copy of the std::function-style callback `fn` on the container
// (sub_1415f1e80), stores `p7` at +0x90 and finally adds the container to the menu's list
// (menu->+0x78->+0x10 vfunc[15](cont, 0, 0x12, 0x1e)).  `fn` is taken by value (callee-destroys).
#include "types/UI_Button3.h"
#include "polymorphic_object.h"
#include "types/UI_bottomBar.h"
#include "types/UI_Text3.h"
#include "field_mem_alloc_free.h"
#include <new>
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e5de0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e5de0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e5de0_unk00) == 0x48, "Struct_1415e5de0_unk00 layout");
}

namespace {
struct Struct_1415e5de0_node;
}

namespace {
// Struct_1415e5de0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5de0_node {
    int pictureId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    void* pictureInfo;                        // 28  src: GUESS (medium)
    Struct_1415e5de0_node* next;       // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5de0_node) == 0x38, "Struct_1415e5de0_node layout");
}

namespace {
// Struct_1415e5de0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5de0_info {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5de0_info) == 0x10, "Struct_1415e5de0_info layout");
}

namespace {
// Struct_1415e5de0_ic: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5de0_ic {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int width;                 // 14  src: GUESS (low)
    unsigned int height;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e5de0_ic) == 0x20, "Struct_1415e5de0_ic layout");
}

extern "C" void UI_image_ctor(void* self, void* parent);  // 1415f5e30
extern "C" void UIContainer_SetContent(void* self, void* child);  // 1415f1cd0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void std_string_assign_0d1b0(void* str, const void* s, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" void* DAT_14369aff8;  // global icon/info list (key @+0, payload @+0x28, next @+0x30)
extern "C" char vtbl_141b59880[];  // UI_image3::vftable
extern "C" char vtbl_141b59cc8[];  // UI_Button3::vftable

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
struct MMNew {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
static __forceinline void StrFree(char* s) {
    unsigned long long sz = F_(unsigned long long, s, 0x18);
    if (sz >= 0x10) {
        ++sz;
        long long p = F_(long long, s, 0);
        long long real = p;  // src: GUESS (low) (allocation base of the string buffer)
        if (sz >= 0x1000) {
            sz += 0x27;
            real = *(long long*)(p - 8);
            if ((unsigned long long)((p - real) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)real, sz);
    }
    F_(unsigned long long, s, 0x10) = 0;
    F_(unsigned long long, s, 0x18) = 0xf;
    F_(char, s, 0) = 0;
}
struct Str {  // std::string built from a C string (ownership passes to the callee)
    char b[0x20];
    __forceinline void init(const char* c) {
        *(unsigned long long*)(b + 0x10) = 0;
        *(unsigned long long*)(b + 0x18) = 0xf;
        b[0] = 0;
        unsigned long long n = -1;  // src: GUESS (medium) (strlen counter)
        do { ++n; } while (c[n] != 0);
        std_string_assign_0d1b0(b, c, n);
    }
};
struct Fn {  // std::function-like callback holder (impl ptr at +0x38)
    char space[0x38];
    void** impl;
    __forceinline Fn(const Fn& o) {
        impl = 0;
        if (o.impl) impl = ((void** (*)(void*, void*))(*(void***)o.impl)[0])(o.impl, space);
    }
    __forceinline ~Fn() {
        if (impl) {
            ((void (*)(void*, bool))(*(void***)impl)[4])(impl, (void*)impl != (void*)this);
            impl = 0;
        }
    }
};
struct Cont : MMNew {
    char b[0xa8];
};
struct Text : MMNew {
    char b[0xf8];
};
struct Icon : MMNew {
    char b[0xb8];
    __forceinline Icon() {
        UI_image_ctor(this, 0);
        *(void**)this = vtbl_141b59880;
    }
};
}

extern "C" UI_Text3* UI_Text3_ctor(void* self, void* parent, Str* text, void* unused, const float* rect);  // 1415e8bd0: text: by-value std::string (hidden pointer, callee destroys)
extern "C" void UI_Button3_AddCallback(void* self, Fn cb);  // 1415f1e80

extern "C" void sub_1415e5de0(UI_bottomBar* menu /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, int id /* src: GUESS (medium) */, Fn fn /* src: GUESS (medium) */, void*, void*, int showFlag /* src: GUESS (low) (stored at +0x90) */) {
    float rc[4];  // src: GUESS (medium) (scratch rect passed to the widget setters)
    // container widget
    UI_Button3* cont = (UI_Button3*)new Cont;  // src: GUESS (medium) (container widget) [retyped member UI_Button3: GUESS (confidence: medium), read off the code]
    if (cont) {
        rc[0] = 0.f;
        rc[1] = 0.f;
        rc[2] = 0.f;
        rc[3] = 0.f;
        cont = cont->Construct(F_(void*, F_(void*, menu, 0x78), 0x10), 0, rc);
    }
    F_(unsigned, cont, 0x5c) = 0x42960000;
    // text widget
    Text* t = new Text;  // src: GUESS (medium) (label text widget)
    if (t) {
        rc[0] = 0.f;
        rc[1] = 0.f;
        rc[2] = 3000.f;
        rc[3] = 75.f;
        Str ts;  // src: GUESS (medium) (std::string holding the label)
        ts.init(text);
        t = (Text*)UI_Text3_ctor(t, 0, &ts, 0, rc);
    }
    if (F_(float, t, 0xa8) != 55.0f) {
        if (F_(void*, t, 0xd8)) GRefCountNTSImpl_Release(F_(void*, t, 0xd8));
        F_(void*, t, 0xd8) = 0;
        F_(unsigned, t, 0xa8) = 0x425c0000;
    }
    if (F_(char, t, 0xe0) != 1) {
        if (F_(void*, t, 0xd8)) GRefCountNTSImpl_Release(F_(void*, t, 0xd8));
        F_(void*, t, 0xd8) = 0;
        F_(char, t, 0xe0) = 1;
    }
    if (F_(char, t, 0xba) != 0) {
        if (F_(void*, t, 0xd8)) GRefCountNTSImpl_Release(F_(void*, t, 0xd8));
        F_(void*, t, 0xd8) = 0;
        F_(unsigned short, t, 0xb9) = 0;
    }
    // attach the text as the container's child
    if (F_(void*, cont, 0x68) != t) {
        if (F_(void*, cont, 0x68)) {
            (*(void (**)(void*, void*))(*(char**)cont + 0x68))(cont, F_(void*, cont, 0x68));  // retail: rdx = old child [obj+0x68] (cmp/test before the call)
            void* old = F_(void*, cont, 0x68);  // src: GUESS (medium) (previous child, released below)
            if (old) ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        F_(void*, cont, 0x68) = t;
        (*(void (**)(void*, void*))(*(char**)t + 0x48))(t, cont);
        cont->SetState(F_(int, cont, 0x64));
    }
    // icon sized from the info list
    Icon* icon = new Icon;  // src: GUESS (medium) (UI_image3 icon widget)
    Struct_1415e5de0_node* node = (Struct_1415e5de0_node*)g_pPictureRecord;  // src: GUESS (medium) (list cursor)
    Struct_1415e5de0_info* info = 0;  // src: GUESS (medium) (matching list payload, if any)
    while (node) {
        if (node->pictureId == id) {
            info = (Struct_1415e5de0_info*)(F_(void*, node, 0x28));
            break;
        }
        node = (Struct_1415e5de0_node*)(F_(void*, node, 0x30));
    }
    F_(void*, icon, 0xb0) = info;
    float iw = 50.0f, ih = 50.0f;  // src: GUESS (medium) (icon width and height, default 50x50)
    if (info) {
        ih = F_(float, info, 0xc);
        iw = F_(float, info, 8);
    }
    rc[0] = 0.f;
    rc[1] = 0.f;
    rc[2] = iw;
    rc[3] = ih;
    (*(void (**)(void*, float*))(*(char**)icon + 0x40))(icon, rc);
    float h = 0.0f;  // src: GUESS (medium) (child height used for the row rect)
    if (*(void**)cont == vtbl_141b59cc8) {
        if (F_(void*, cont, 0x68)) h = (*(float (**)(void*))(*(char**)cont->label + 0x58))(F_(void*, cont, 0x68));
        if (F_(void*, cont, 0x70)) h += F_(float, F_(void*, cont, 0x70), 0x14) - F_(float, F_(void*, cont, 0x70), 0xc);
    } else {
        h = (*(float (**)(void*))(*(char**)cont + 0x58))(cont);
    }
    rc[0] = 0.f;
    rc[1] = 35.0f;
    rc[2] = h;
    rc[3] = 100.0f;
    cont->vf8(rc);
    UIContainer_SetContent(cont, icon);
    {
        Struct_1415e5de0_ic* ic = (Struct_1415e5de0_ic*)(F_(void*, cont, 0x70));  // src: GUESS (medium) (secondary child widget)
        if (ic->vtbl == vtbl_141b59880) {
            F_(unsigned long long, ic, 0xc) = 0;
            F_(unsigned, ic, 0x14) = 0x428c0000;
            F_(unsigned, ic, 0x18) = 0x428c0000;
        } else {
            rc[0] = 0.f;
            rc[1] = 0.f;
            rc[2] = 70.0f;
            rc[3] = 70.0f;
            (*(void (**)(void*, float*))((Struct_1415e5de0_unk00*)ic->vtbl)->unk40)(ic, rc);
        }
    }
    UI_Button3_AddCallback(cont, fn);
    F_(int, cont, 0x90) = showFlag;
    void* list = F_(void*, F_(void*, menu, 0x78), 0x10);  // src: GUESS (medium) (menu child list)
    (*(void (**)(void*, void*, int, int, int))(*(char**)list + 0x78))(list, cont, 0, 0x12, 0x1e);
}
