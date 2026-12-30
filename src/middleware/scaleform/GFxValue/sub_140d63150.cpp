// name: GFxMovieRoot::IsKeyboardFocused  // src: GUESS (confidence: high) (character is last focused of the controller's group and that group's focus rect flag is set)
// locals: src: GUESS (confidence: medium) (named from their use)
// Table slot lookup: retain/release the cached entry at a1[idx], then test whether it equals a2 and its flag byte is set.
#include "types/GFxButtonCharacter.h"
#include "global_names.h"

namespace {
// Struct_140d63150_movieRoot_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63150_movieRoot_h {
    unsigned char _pad_0[0x2694];
    unsigned char focusGroups[0x8];  // 2694  src: GUESS (medium)
};
}

namespace {
// Struct_140d63150_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d63150_movieRoot_el {
    signed char isFocusRectShown;                  // 00  src: GUESS (low)
    unsigned char _pad_1[0x4F];         // 01
};
}

namespace {
// Struct_140d63150_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63150_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63150_v5) == 0xC, "Struct_140d63150_v5 layout");
}

namespace {
// Struct_140d63150_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63150_v10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d63150_v10) == 0x10, "Struct_140d63150_v10 layout");
}

namespace {
// Struct_140d63150_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d63150_v9 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* focusedCharacter;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d63150_v9) == 0x10, "Struct_140d63150_v9 layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* DAT_143275ae0;

extern "C" bool sub_140d63150(char* movieRoot /* src: GUESS (medium) */, GFxButtonCharacter* buttonCharacter, unsigned int controllerIndex /* src: GUESS (medium) */) {
    void* unk08 = 0;
    unsigned long long groupIndex = (unsigned long long)((unsigned char)movieRoot[controllerIndex + 0x2b4c]) + 0x7b;
    unsigned long long groupOffset = 0xA * groupIndex;
    Struct_140d63150_v9* weakProxy = (Struct_140d63150_v9*)((void**)movieRoot)[groupOffset];
    if (weakProxy) {
        Struct_140d63150_v10* focusedCharacter = (Struct_140d63150_v10*)weakProxy->focusedCharacter;
        if (focusedCharacter) {
            unk08 = weakProxy->focusedCharacter;
            ((Struct_140d63150_v5*)unk08)->refCount = ++focusedCharacter->refCount + 1;
            GRefCountNTSImpl_Release(unk08);
            GRefCountNTSImpl_Release(unk08);
        } else {
            if ((weakProxy->refCount)-- == 1) {
                void* obj = GMemory_pGlobalHeap;
                (*(void (**)(void*, void*))(*(char**)obj + 0x60))(obj, weakProxy);
            }
            ((void**)movieRoot)[groupOffset] = 0;
        }
    }
    return unk08 == buttonCharacter && *(char*)&((Struct_140d63150_movieRoot_el*)((Struct_140d63150_movieRoot_h*)movieRoot)->focusGroups)[(unsigned long long)(unsigned char)movieRoot[controllerIndex + 0x2b4c]].isFocusRectShown;
}
