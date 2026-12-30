// name: GFxIMEManager::IsFocusOnTextField  // src: GUESS (confidence: low) (whether the character with the focus is an editable text field and the same as the kept one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd5330: slot-pair refcount probe on manager (a1+0x18); returns 1 if second acquired object matches first and passes type check.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd5330_mgr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd5330_mgr_el {
    unsigned char lastFocused[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140dd5330_mgr_el) == 0x50, "Struct_140dd5330_mgr_el layout");
}

namespace {
// Struct_140dd5330_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd5330_unk00 {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x1C8];        // 160  src: SHAPE (embedded object: address only)
    unsigned char unk328[0x8];          // 328  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dd5330_unk00) == 0x330, "Struct_140dd5330_unk00 layout");
}

namespace {
// Struct_140dd5330_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5330_mgr {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5330_mgr) == 0x2B4D, "Struct_140dd5330_mgr layout");
}

namespace {
// Struct_140dd5330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5330_a1 {
    unsigned char _pad_0[0x18];
    char* movieRootHandle;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5330_a1) == 0x20, "Struct_140dd5330_a1 layout");
}

namespace {
// Struct_140dd5330_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5330_v11 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* target;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5330_v11) == 0x10, "Struct_140dd5330_v11 layout");
}

namespace {
// Struct_140dd5330_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5330_v3 {
    Struct_140dd5330_unk00* vtbl;      // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dd5330_v3) == 0x10, "Struct_140dd5330_v3 layout");
}

namespace {
// Struct_140dd5330_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5330_v4 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dd5330_v4) == 0x10, "Struct_140dd5330_v4 layout");
}

namespace {
// Struct_140dd5330_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5330_v6 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* target;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5330_v6) == 0x10, "Struct_140dd5330_v6 layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char sub_140dd5330(Struct_140dd5330_a1* self /* src: GUESS (medium) */) {
    Struct_140dd5330_mgr* mgr = (Struct_140dd5330_mgr*)*(char**)(self->movieRootHandle);
    if (!mgr)
        return 0;
    Struct_140dd5330_v3* focusedCharacter = 0;
    Struct_140dd5330_v4* heldCharacter = 0;
    char** s1 = (char**)((Struct_140dd5330_mgr_el*)mgr)[mgr->focusGroupIndex + 0x7b].lastFocused;
    Struct_140dd5330_v6* object = (Struct_140dd5330_v6*)*s1;
    if (object) {
        char* unk08 = (char*)object->target;
        if (unk08) {
            heldCharacter = (Struct_140dd5330_v4*)unk08;
            int t = heldCharacter->refCount;
            t++;
            heldCharacter->refCount = t;
            t = heldCharacter->refCount;
            t++;
            heldCharacter->refCount = t;
            GRefCountNTSImpl_Release(heldCharacter);
        } else {
            if ((object->refCount)-- == 1)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
            *s1 = 0;
        }
    }
    unsigned char r = 0;
    mgr = (Struct_140dd5330_mgr*)*(char**)(self->movieRootHandle);
    if (mgr) {
        char** s2 = (char**)((Struct_140dd5330_mgr_el*)mgr)[mgr->focusGroupIndex + 0x7b].lastFocused;
        Struct_140dd5330_v11* weakProxy = (Struct_140dd5330_v11*)*s2;
        if (weakProxy) {
            char* unk08 = (char*)weakProxy->target;
            if (unk08) {
                focusedCharacter = (Struct_140dd5330_v3*)unk08;
                int t = focusedCharacter->refCount;
                t++;
                focusedCharacter->refCount = t;
                t = focusedCharacter->refCount;
                t++;
                focusedCharacter->refCount = t;
                GRefCountNTSImpl_Release(focusedCharacter);
                if ((*(int (**)(void*))(focusedCharacter->vtbl)->unk160)(focusedCharacter) == 4 &&
                    (*(unsigned char (**)(void*))(focusedCharacter->vtbl)->unk328)(focusedCharacter) &&
                    (char*)focusedCharacter == (char*)heldCharacter) {
                    r = 1;
                }
            } else {
                if ((weakProxy->refCount)-- == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, weakProxy);
                *s2 = 0;
            }
        }
        if (focusedCharacter)
            GRefCountNTSImpl_Release(focusedCharacter);
    }
    if (heldCharacter)
        GRefCountNTSImpl_Release(heldCharacter);
    return r;
}
