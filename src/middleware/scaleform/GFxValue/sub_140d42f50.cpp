// name: GFxMovieRoot::AddTopmostLevelCharacter  // src: GUESS (confidence: medium) (caller sub_140d37740 calls it when the character's "topmost level" flag bit 2 is set and sub_140d4ffc0 when it is cleared; inserts the character into the depth-ordered array at root+0x25e8/+0x25f0)
// Skips _levelN roots (type 2 with a level index >= 0 at +0x308 of the sprite data). Builds the character's
// ancestor chain (parent +0x30) in a temporary GArray A and, per existing entry, that entry's chain in B, then
// finds the first entry the new character sorts before: different roots compare the level index (+0x308), the same
// root compares the depth (+0x24) of the first differing ancestors walking down from the root. Returns early when
// the character is already in the array. The temporaries are freed through the global heap (vfunc +0x60).
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d42f50_unk98_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d42f50_unk98_b {
    unsigned char _pad_0[0x308];
    int depthIndex;  // 308  src: GUESS (low)
};
}

namespace {
// Struct_140d42f50_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42f50_unk98 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d42f50_unk98) == 0x18, "Struct_140d42f50_unk98 layout");
}

namespace {
// Struct_140d42f50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42f50_unk00 {
    unsigned char _pad_0[0x1E8];
    unsigned char unk1E8[0x8];  // 1E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d42f50_unk00) == 0x1F0, "Struct_140d42f50_unk00 layout");
}

namespace {
// Struct_140d42f50_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42f50_c {
    unsigned char _pad_0[0x30];
    Struct_140d42f50_c* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42f50_c) == 0x38, "Struct_140d42f50_c layout");
}

namespace {
// Struct_140d42f50_ea: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42f50_ea {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42f50_ea) == 0x28, "Struct_140d42f50_ea layout");
}

namespace {
// Struct_140d42f50_eb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42f50_eb {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42f50_eb) == 0x28, "Struct_140d42f50_eb layout");
}

namespace {
// Struct_140d42f50_lastA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42f50_lastA {
    unsigned char _pad_0[0x308];
    int levelNumber;  // 308  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42f50_lastA) == 0x30C, "Struct_140d42f50_lastA layout");
}

namespace {
// Struct_140d42f50_lastB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42f50_lastB {
    unsigned char _pad_0[0x308];
    int levelNumber;  // 308  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42f50_lastB) == 0x30C, "Struct_140d42f50_lastB layout");
}

namespace {
// Struct_140d42f50_ch: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d42f50_ch {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8C];
    Struct_140d42f50_unk98* unk98;  // 98
};
static_assert(sizeof(Struct_140d42f50_ch) == 0xA0, "Struct_140d42f50_ch layout");
}

namespace {
// Struct_140d42f50_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot at the same offsets
struct Struct_140d42f50_root {
    Struct_140d42f50_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x25E0];
    void* TopmostLevelCharacters;                      // 25E8
    unsigned long long TopmostLevelCharacters_Size;         // 25F0
};
static_assert(sizeof(Struct_140d42f50_root) == 0x25F8, "Struct_140d42f50_root layout");
}

extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void* self);  // 140d14810
extern "C" void GArrayDataBase_GFxASCharacter_Reserve(void** arr, void* heap, unsigned long long cap);  // 140d501a0: GArray reserve
extern "C" void GArrayDataBase_GFxASCharacter_ResizeNoConstruct(void* arr, unsigned long long newSize);  // 140d50ec0: GArray resize
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270: GRefCountBase::Release
extern "C" char* DAT_143275ae0;  // GMemory global heap

namespace {
struct GArr {  // GArray<GFxCharacter*> + its heap
    char** data;                        // +0x00
    unsigned long long size;            // +0x08
    unsigned long long cap;             // +0x10
    void* heap;                         // +0x18
};

inline void HeapFree(void* p) {
    ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, p);
}

inline void PushBack(GArr& a, char* v)  // inlined GArray::PushBack (resize(size + 1) then store)
{
    unsigned long long n = a.size + 1;
    if (n >= a.size) {
        if (n >= a.cap) GArrayDataBase_GFxASCharacter_Reserve((void**)&a, a.heap, n + (n >> 2));
    } else if (n < (a.cap >> 1)) {
        GArrayDataBase_GFxASCharacter_Reserve((void**)&a, a.heap, n);
    }
    a.data[n - 1] = v;
    a.size = n;
}
}

extern "C" void sub_140d42f50(Struct_140d42f50_root* root, Struct_140d42f50_ch* ch) {
    if ((*(int (**)(char*))(ch->unk98)->unk10)((char*)&ch->unk98) == 2 &&
        ((Struct_140d42f50_unk98_b*)(GASObjectInterface_ToSprite_14810(&ch->unk98)))->depthIndex >= 0)
        return;

    unsigned long long idx = 0;
    if (root->TopmostLevelCharacters_Size != 0) {
        GArr a;
        a.data = nullptr;
        a.size = 0;
        a.cap = 0;
        a.heap = (*(void* (**)(char*))(root->vtbl)->unk1E8)((char*)root);
        GArr b;
        b.data = nullptr;
        b.size = 0;
        b.cap = 0;
        b.heap = (*(void* (**)(char*))(root->vtbl)->unk1E8)((char*)root);

        Struct_140d42f50_lastA* lastA = nullptr;
        for (Struct_140d42f50_c* c = (Struct_140d42f50_c*)ch; c; c = c->parent) {
            PushBack(a, (char*)c);
            lastA = (Struct_140d42f50_lastA*)c;
        }

        unsigned long long count = root->TopmostLevelCharacters_Size;
        bool insert = true;
        if (count != 0) {
            for (;;) {
                char* entry = ((char**)root->TopmostLevelCharacters)[idx];
                if (entry == (char*)ch) {
                    insert = false;
                    break;
                }
                // b.Clear()
                if (b.size != 0) {
                    if ((b.cap & ~1ull) != 0) {
                        if (b.data) {
                            HeapFree(b.data);
                            b.data = nullptr;
                        }
                        b.cap = 0;
                    }
                } else if (b.cap == 0) {
                    GArrayDataBase_GFxASCharacter_Reserve((void**)&b, b.heap, 0);
                }
                b.size = 0;

                Struct_140d42f50_lastB* lastB = nullptr;
                for (Struct_140d42f50_c* c = (Struct_140d42f50_c*)entry; c; c = c->parent) {
                    PushBack(b, (char*)c);
                    lastB = (Struct_140d42f50_lastB*)c;
                }

                if ((char*)lastB != (char*)lastA) {
                    if (lastB->levelNumber > lastA->levelNumber) break;
                } else {
                    long long i = (long long)a.size - 1;
                    long long j = (long long)b.size - 1;
                    bool before = false;
                    for (; i >= 0 && j >= 0; --i, --j) {
                        Struct_140d42f50_ea* ea = (Struct_140d42f50_ea*)a.data[i];
                        Struct_140d42f50_eb* eb = (Struct_140d42f50_eb*)b.data[j];
                        if ((char*)ea != (char*)eb) {
                            before = ea->depth < eb->depth;
                            break;
                        }
                    }
                    if (before) break;
                }
                ++idx;
                if (idx >= count) break;
            }
        }
        HeapFree(b.data);
        HeapFree(a.data);
        if (!insert) return;
    }

    if (ch) ++ch->refCount;
    GArrayDataBase_GFxASCharacter_ResizeNoConstruct(&root->TopmostLevelCharacters, root->TopmostLevelCharacters_Size + 1);
    unsigned long long size = root->TopmostLevelCharacters_Size;
    if (idx < size - 1) {
        char** d = (char**)root->TopmostLevelCharacters;
        memmove(d + idx + 1, d + idx, (size - idx) * 8 - 8);
    }
    char** slot = (char**)root->TopmostLevelCharacters + idx;
    if (ch) ++ch->refCount;
    *slot = (char*)ch;
    if (ch) GRefCountNTSImpl_Release(ch);
}
