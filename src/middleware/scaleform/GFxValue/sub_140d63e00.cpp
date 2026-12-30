// name: GFxSprite::OnKeyEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.687; declared bool GFxSprite::OnKeyEvent(GFxEventId const &,int *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Vtable-driven flag update: sets 0x10000 on *a3 and emits two 0x400/0x800 virtual calls on a1.
#include <windows.h>

namespace {
// Struct_140d63e00_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63e00_self {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x8];  // 100
};
}

namespace {
// Struct_140d63e00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63e00_v10 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d63e00_v10) == 0x25E8, "Struct_140d63e00_v10 layout");
}

namespace {
// Struct_140d63e00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d63e00_a2 {
    int eventId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned short keyCode;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x1];
    unsigned char controllerIndex;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d63e00_a2) == 0x10, "Struct_140d63e00_a2 layout");
}

extern "C" int sub_140d1edf0(void*);
extern "C" unsigned char GFxMovieRoot_IsKeyboardFocused(void*, void*, unsigned int);  // 140d63150

#pragma pack(push, 1)
namespace {
struct Tmp {
    long long q;
    short w;
    union {
        int d;
        struct {
            unsigned char b0;
            unsigned char b1;
            short w2;
        };
    };
};
#pragma pack(pop)

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140d63e00(void** self, Struct_140d63e00_a2* id, unsigned int* pkeyMask) {
    unsigned char result;
    int textCode;
    int focusRectMode;
    unsigned short c;
    Struct_140d63e00_v10* movieRoot;
    Tmp t;
    // the base handler (vfunc +0x100) takes (this, event): retail keeps a2 in rdx for both calls through r8 (the call
    // at +0x38 and, for events other than 0x40, at +0x155); ours passed this only (vcallarg_audit (fwd) row, 2026-11-22)
    typedef unsigned char (*VF0)(void*, void*);
    VF0 baseHandler = *(VF0*)&((Struct_140d63e00_self*)(*self))->unk100[0];
    if (id->eventId != 0x40)
        return baseHandler(self, id);
    result = baseHandler(self, id);
    if ((*pkeyMask & 0x10000) == 0) {
        textCode = sub_140d1edf0(id);
        if (textCode) {
            t.w = textCode;
            t.q = 0x20000;
            t.d = 0;
            result = (*(unsigned char (**)(void*, void*))((char*)*self + 0x100))(self, &t);
            if (result)
                *pkeyMask |= 0x10000u;
        }
    }
    movieRoot = (Struct_140d63e00_v10*)(*(void* (**)(void*))((char*)*self + 0xA8))(self);
    if (GFxMovieRoot_IsKeyboardFocused(movieRoot, self, (signed char)(char)id->controllerIndex)) {
        c = id->keyCode;
        if (c == 0xD || c == 0x20) {
            if ((*(unsigned char (**)(void*))((char*)*self + 0x1B0))(self))
                goto L13;
            focusRectMode = (movieRoot->flags >> 0x1A) & 3;
            if (focusRectMode == 3)
                focusRectMode = -1;
            if (focusRectMode != 1)
                return result;
        L13:
            t.b1 = id->controllerIndex;
            t.q = 0x400;
            t.w = 0xD;
            t.b0 = 0;
            t.w2 = 0;
            (*(void (**)(void*, void*))((char*)*self + 0x100))(self, &t);
            t.b1 = id->controllerIndex;
            t.q = 0x800;
            t.w = 0xD;
            t.b0 = 0;
            t.w2 = 0;
            (*(void (**)(void*, void*))((char*)*self + 0x100))(self, &t);
        }
    }
    return result;
}
