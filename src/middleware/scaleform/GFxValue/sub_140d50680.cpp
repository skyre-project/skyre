// name: GFxMovieRoot::ResetFocusForChar  // src: GUESS (confidence: medium) (in every focus group that has the character as its focus, drops it)
// sub_140d50680 -- GFxMovieRoot: for every focus-group slot (count at +0x2b48, 0x50-byte slots at root+0x50*(idx+0x7b)),
// if the slot's focused object is a2, build the mask of controller bytes (+0x2b4c..+0x2b5b) that equal the slot index,
// call sub_140d51d10(root, 0, i) for each set bit (up to the controller count from vfunc +0x1d8), then clear the slot.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d50680_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d50680_a1_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140d50680_a1_el) == 0x50, "Struct_140d50680_a1_el layout");
}

namespace {
// Struct_140d50680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d50680_unk00 {
    unsigned char _pad_0[0x1D8];
    unsigned char unk1D8[0x8];  // 1D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d50680_unk00) == 0x1E0, "Struct_140d50680_unk00 layout");
}

namespace {
// Struct_140d50680_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot at the same offsets
struct Struct_140d50680_a1 {
    Struct_140d50680_unk00* unk00;  // 00
    unsigned char _pad_8[0x2B40];
    unsigned int FocusGroupsCnt;               // 2B48
    unsigned char unk2B4C;              // 2B4C
    unsigned char unk2B4D;              // 2B4D
    unsigned char unk2B4E;              // 2B4E
    unsigned char unk2B4F;              // 2B4F
    unsigned char unk2B50;              // 2B50
    unsigned char unk2B51;              // 2B51
    unsigned char unk2B52;              // 2B52
    unsigned char unk2B53;              // 2B53
    unsigned char unk2B54;              // 2B54
    unsigned char unk2B55;              // 2B55
    unsigned char unk2B56;              // 2B56
    unsigned char unk2B57;              // 2B57
    unsigned char unk2B58;              // 2B58
    unsigned char unk2B59;              // 2B59
    unsigned char unk2B5A;              // 2B5A
    unsigned char unk2B5B;              // 2B5B
    unsigned char _pad_2B5C[0x4];
};
static_assert(sizeof(Struct_140d50680_a1) == 0x2B60, "Struct_140d50680_a1 layout");
}

namespace {
// Struct_140d50680_e2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50680_e2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d50680_e2) == 0x10, "Struct_140d50680_e2 layout");
}

namespace {
// Struct_140d50680_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d50680_v11 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d50680_v11) == 0x10, "Struct_140d50680_v11 layout");
}
extern "C" void GFxMovieRoot_SetFocusTo(char* self, void* character, unsigned int controller);  // 140d51d10
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
inline void HFree(void* p) {
    GMemoryHeap* h = GMemory_pGlobalHeap;
    h->vtbl->Free(h, p);
}
}  // namespace

extern "C" void sub_140d50680(Struct_140d50680_a1* self /* src: GUESS (medium) */, char* a2) {
    for (unsigned int v2 = 0; v2 < self->FocusGroupsCnt; ++v2) {
        Struct_140d50680_v11* v5 = 0;
        char** slot = (char**)((Struct_140d50680_a1_el*)self)[(unsigned long long)(v2 + 0x7bULL)].unk00;
        Struct_140d50680_e2* entry = (Struct_140d50680_e2*)*slot;
        if (entry) {
            char* obj = (char*)entry->unk08;
            if (obj) {
                v5 = (Struct_140d50680_v11*)obj;
                v5->unk08 = v5->unk08 + 1;
                v5->unk08 = v5->unk08 + 1;
                GRefCountNTSImpl_Release(v5);
                GRefCountNTSImpl_Release(v5);
            } else {
                int old = (entry->unk00)--;
                if (old == 1) HFree(entry);
                *slot = 0;
            }
        }
        if ((char*)v5 == a2) {
            Struct_140d50680_e2* e2 = (Struct_140d50680_e2*)*slot;
            Struct_140d50680_v11* v11 = 0;
            if (e2) {
                char* obj2 = (char*)e2->unk08;
                if (obj2) {
                    v11 = (Struct_140d50680_v11*)obj2;
                    v11->unk08 = v11->unk08 + 1;
                    v11->unk08 = v11->unk08 + 1;
                    GRefCountNTSImpl_Release(v11);
                    unsigned int mask = (self->unk2B4C == v2);
                    if (self->unk2B4D == v2) mask |= 0x2;
                    if (self->unk2B4E == v2) mask |= 0x4;
                    if (self->unk2B4F == v2) mask |= 0x8;
                    if (self->unk2B50 == v2) mask |= 0x10;
                    if (self->unk2B51 == v2) mask |= 0x20;
                    if (self->unk2B52 == v2) mask |= 0x40;
                    if (self->unk2B53 == v2) mask |= 0x80;
                    if (self->unk2B54 == v2) mask |= 0x100;
                    if (self->unk2B55 == v2) mask |= 0x200;
                    if (self->unk2B56 == v2) mask |= 0x400;
                    if (self->unk2B57 == v2) mask |= 0x800;
                    if (self->unk2B58 == v2) mask |= 0x1000;
                    if (self->unk2B59 == v2) mask |= 0x2000;
                    if (self->unk2B5A == v2) mask |= 0x4000;
                    if (self->unk2B5B == v2) mask |= 0x8000;
                    unsigned int count = (*(unsigned int (**)(char*))(self->unk00)->unk1D8)((char*)self);
                    unsigned int i = 0;
                    if (mask) {
                        unsigned int cur;
                        do {
                            cur = mask;
                            if (i >= count) break;
                            GFxMovieRoot_SetFocusTo((char*)self, 0, i++);
                            mask >>= 1;
                        } while (cur >= 2);
                    }
                } else {
                    int old = (e2->unk00)--;
                    if (old == 1) HFree(e2);
                    *slot = 0;
                }
            }
            char* e3 = *slot;
            if (e3) {
                int old = (*(int*)e3)--;
                if (old == 1) HFree(e3);
            }
            *slot = 0;
            if (v11) GRefCountNTSImpl_Release(v11);
        }
    }
}
