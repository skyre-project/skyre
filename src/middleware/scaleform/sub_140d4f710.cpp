// name: GFxMovieRoot::QueueSetFocusTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.639, 1 matched callees agree; declared void GFxMovieRoot::QueueSetFocusTo(GFxASCharacter *,GFxASCharacter *,unsigned int,GFxFocusMovedType))
// Resolves the group's weak last-focused pointer (dropping a dead proxy), and when it differs from the new
// character: lets the state at self+0x10 (key 0x1b) remap the new focus (sub_140dd4cc0), asks the old character
// whether it accepts losing focus, informs the new one, and passes the change to the level-0 sprite
// (entry with level 0 in the array at +0x40 / +0x48).
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d4f710_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4f710_a1 {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupMap;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d4f710_levels_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d4f710_levels_el {
    int level;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* movie;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d4f710_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f710_a1_el {
    unsigned char lastFocused[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140d4f710_a1_el) == 0x50, "Struct_140d4f710_a1_el layout");
}

namespace {
// Struct_140d4f710_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4f710_cur {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    void* parent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4f710_cur) == 0x38, "Struct_140d4f710_cur layout");
}

namespace {
// Struct_140d4f710_proxy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4f710_proxy {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4f710_proxy) == 0x10, "Struct_140d4f710_proxy layout");
}
extern "C" void GASSelection_QueueSetFocus(void* environment, void* newFocus, unsigned controllerIdx, unsigned fmt);  // 140dc5be0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GFxASCharacter* GFxIMEManager_HandleFocus(void*, char*, void*, void*, void*);  // 140dd4cc0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d4f710(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, GFxASCharacter* focusTarget /* src: GUESS (medium) */, GFxASCharacter* imeOwner /* src: GUESS (medium) */, unsigned controllerIdx /* src: GUESS (medium) */, unsigned fmt /* src: GUESS (medium) */) {
    char* newFocus = (char*)focusTarget;
    Struct_140d4f710_cur* cur = 0;
    unsigned long long group = (unsigned long long)((Struct_140d4f710_a1*)((char*)movieRoot + controllerIdx))->focusGroupMap + 0x7b;
    char** slot = (char**)((char*)((Struct_140d4f710_a1_el*)movieRoot)[group].lastFocused);
    Struct_140d4f710_proxy* proxy = (Struct_140d4f710_proxy*)*slot;
    if (proxy) {
        char* obj = (char*)proxy->character;
        if (obj) {
            cur = (Struct_140d4f710_cur*)obj;
            cur->refCount = cur->refCount + 1;
            cur->refCount = cur->refCount + 1;
            GRefCountNTSImpl_Release(cur);
        } else {
            if (--proxy->refCount == 0)
                ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, proxy);
            *slot = 0;
        }
    }
    if ((char*)cur != newFocus) {
        void* states = (char*)&movieRoot->unk10;
        void* state = ((void* (*)(void*, unsigned))(*(void***)states)[3])(states, 0x1b);
        bool same = false;
        if (state) {
            newFocus = (char*)GFxIMEManager_HandleFocus(state, (char*)movieRoot, cur, newFocus, (void*)imeOwner);
            if ((char*)cur == newFocus)
                same = true;
        }
        if (!same) {
            if (!cur || !cur->parent ||
                ((bool (*)(void*, void*, unsigned, unsigned))((void**)cur->unk00)[0x1e0 / 8])(cur, newFocus, controllerIdx, fmt)) {
                if (newFocus)
                    ((void (*)(void*, unsigned))(*(void***)newFocus)[0x1d8 / 8])(newFocus, controllerIdx);
                unsigned long long count = movieRoot->MovieLevels_Size;
                void* level0 = 0;
                if (count) {
                    char* levels = (char*)movieRoot->MovieLevels;
                    unsigned i = 0;
                    unsigned long long idx = 0;
                    do {
                        if (((Struct_140d4f710_levels_el*)levels)[idx].level == 0) {
                            level0 = ((Struct_140d4f710_levels_el*)levels)[idx].movie;
                            break;
                        }
                        ++i;
                        idx = i;
                    } while (idx < count);
                }
                void* target = ((void* (*)(void*))(*(void***)level0)[0xe0 / 8])(level0);
                GASSelection_QueueSetFocus(target, newFocus, controllerIdx, fmt);
            }
        }
        if (state)
            RefCountImpl_Release(state);
    }
    if (cur)
        GRefCountNTSImpl_Release(cur);
}
