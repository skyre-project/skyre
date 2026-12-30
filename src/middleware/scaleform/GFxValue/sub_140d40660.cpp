// name: GFxMovieRoot::FocusGroupDescr::`default constructor closure'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.977; declared void GFxMovieRoot::FocusGroupDescr::`default constructor closure'(void))
// Zero-initialise a 0x4D-byte record at a1, store vcall(+0x78) result at +0x20, return it.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d40660_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d40660_p_2 {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d40660_p_2) == 0x48, "Struct_140d40660_p_2 layout");
}

namespace {
// Struct_140d40660_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot::FocusGroupDescr at the same offsets
struct Struct_140d40660_p {
    unsigned char TabableArrayStatus;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    void* heap;                        // 20  src: GUESS (medium)
    unsigned long long LastFocused;           // 28
    unsigned long long ModalClip;           // 30
    unsigned short LastFocusKeyCode;               // 38
    unsigned char _pad_3A[0x12];
    unsigned char FocusRectShown;  // 4C
    unsigned char _pad_4D[0x3];
};
static_assert(sizeof(Struct_140d40660_p) == 0x50, "Struct_140d40660_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d40660(Struct_140d40660_p* focusMgr /* src: GUESS (medium) */) {
    Struct_140d40660_p* p = focusMgr;
    p->TabableArrayStatus = 0;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    void* r = obj->vtbl->GetAllocHeap(obj, focusMgr);
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->heap = r;
    p->LastFocused = 0;
    p->ModalClip = 0;
    p->LastFocusKeyCode = 0;
    *(unsigned long long*)((Struct_140d40660_p_2*)p)->unk3C = 0;
    *(unsigned long long*)((Struct_140d40660_p_2*)p)->unk44 = 0;
    p->FocusRectShown = 0;
    return r;
}
