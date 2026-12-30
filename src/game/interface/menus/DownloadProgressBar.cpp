// DownloadProgressBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DownloadProgressBar.h
#include "types/MemoryManager.h"
#include "types/UI_image.h"
#include "types/DownloadProgressBar.h"
#include <intrin.h>
#include <new>

namespace {
// Struct_1415c39c0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c39c0_unk58 {
    unsigned char _pad_0[0x58];
    char unk58;                         // 58
    char unk59;                         // 59
};
static_assert(sizeof(Struct_1415c39c0_unk58) == 0x5A, "Struct_1415c39c0_unk58 layout");
}

namespace {
// Struct_1415c39c0_ctlA2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c39c0_ctlA2_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c39c0_ctlA2_2) == 0x10, "Struct_1415c39c0_ctlA2_2 layout");
}

namespace {
// Struct_1415c39c0_ctrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c39c0_ctrl {
    unsigned char _pad_0[0x10];
    unsigned char callback[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415c39c0_ctrl) == 0x18, "Struct_1415c39c0_ctrl layout");
}

namespace {
// Struct_1415c39c0_ctlA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c39c0_ctlA {
    void* unk00;  // 00
    unsigned char _pad_8[0xA8];
    char* slotA;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c39c0_ctlA) == 0xB8, "Struct_1415c39c0_ctlA layout");
}

namespace {
// Struct_1415c39c0_ctlA2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c39c0_ctlA2 {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    float pivotX;                        // 14  src: GUESS (low)
    unsigned int pivotY;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415c39c0_ctlA2) == 0x20, "Struct_1415c39c0_ctlA2 layout");
}

namespace {
// Struct_1415c39c0_slotA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c39c0_slotA {
    unsigned char _pad_0[0x8];
    float positionX;                        // 08  src: GUESS (low)
    float pyB;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c39c0_slotA) == 0x10, "Struct_1415c39c0_slotA layout");
}

extern "C" {
void BSTArray_EmplaceMove(void* dst, void* sp);
void SharedPtrControlBlock_Decref(void* ctl);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(void* self, int* a, void* fn, int* b);
void sub_1415c3780();
extern unsigned char* DAT_14369aea8;
extern unsigned DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char vtbl_141b58208[];
extern char vtbl_141b59880[];
extern const float DAT_141b5beb4;
extern const float DAT_141b5bed4;
}
namespace {
typedef unsigned long long u64;
struct V16 {
    u64 z;
    float x;
    float y;
};
typedef void (*VF40)(void*, V16*);

// walks a linked list of (key, value) nodes; returns value for matching key
__forceinline unsigned char* find(int key) {
    for (unsigned char* n = g_pListNode_2; n; n = *(unsigned char**)(n + 0x30))
        if (*(int*)n == key) return *(unsigned char**)(n + 0x28);
    return 0;
}

struct FuncImpl {
    void* vt;
    void* pmf;
    char ph0, ph1, ph2;
    void* self;
};
struct Ctrl {
    char d[0x58];
    // sub_14012af60 = MarketplaceEvent::make_EventHandlerEnabler_RefCountBlock::MakeEventHandlerEnabler
    __forceinline Ctrl(int* a, FuncImpl* f, int* b) { MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(this, a, f, b); }
    // sub_140cde250 = MemoryManager::GetThreadScrapHeap, guarded by one-time init sub_140cde810 (MemoryManager::OneTimeInit)
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
};
struct SP {
    void* p;
    void* ctl;
    // sub_14010bd30 = SharedPtrControlBlock_Decref
    __forceinline ~SP() {
        if (ctl) SharedPtrControlBlock_Decref(ctl);
    }
};
}

// sub_1415c39c0  name: DownloadProgressBar::Init  // src: GUESS (confidence: medium) (configures two image controls at self+0x58/0x60, then registers a callback delegate via sub_140111c1)
// sub_1415c39c0 -- DownloadProgressBar setup: configure two UI images, register marketplace callback
void DownloadProgressBar::Init() {
    SKD_FN(1415c39c0);
    V16 vec;  // src: GUESS (medium)
    Struct_1415c39c0_slotA* slotA = (Struct_1415c39c0_slotA*)find(0xb);  // src: GUESS (low)
    Struct_1415c39c0_ctlA* ctlA = (Struct_1415c39c0_ctlA*)this->backgroundImage;  // src: GUESS (medium)
    *(unsigned char**)&ctlA->slotA = (unsigned char*)slotA;
    float zero = kFloat_50;  // src: GUESS (low)
    float px = zero, py = zero, pz = zero;  // src: GUESS (low)
    if (slotA) {
        pz = slotA->pyB;
        py = slotA->positionX;
    }
    vec.z = 0;
    vec.x = py;
    vec.y = pz;
    ((VF40*)ctlA->unk00)[8](ctlA, &vec);

    Struct_1415c39c0_slotA* slotB = (Struct_1415c39c0_slotA*)find(0x25);  // src: GUESS (low)
    UI_image* ctlB = this->fillImage;  // src: GUESS (medium)
    *(unsigned char**)&ctlB->picture = (unsigned char*)slotB;
    float pyB = zero;  // src: GUESS (low)
    if (slotB) {
        pyB = slotB->pyB;
        px = slotB->positionX;
    }
    vec.z = 0;
    vec.x = px;
    vec.y = pyB;
    (*(VF40**)ctlB)[8](ctlB, &vec);

    // re-read this->ctl after the virtual calls, as the original does
    ((Struct_1415c39c0_unk58*)this->backgroundImage)->unk58 = 0;
    ((Struct_1415c39c0_unk58*)this->backgroundImage)->unk59 = 1;
    unsigned* ctlAWords = (unsigned int*)this->backgroundImage;  // src: GUESS (low)
    ctlAWords[0x1B] = 0x40A00000;
    ctlAWords[0x1D] = 0x40C00000;
    ctlAWords[0x1F] = 0x40C00000;
    ctlAWords[0x21] = 0x40A00000;
    unsigned* ctlAFloats = (unsigned int*)this->backgroundImage;  // src: GUESS (low)
    ctlAFloats[0x1C] = 0x3E19999A;
    ctlAFloats[0x1E] = 0x3E19999A;
    ctlAFloats[0x20] = 0x3E19999A;
    ctlAFloats[0x22] = 0x3E19999A;

    float pivotX = *(float*)&this->barWidth;  // src: GUESS (low)
    vec.z = 0;
    vec.x = pivotX;
    vec.y = kFloat_70;
    Struct_1415c39c0_ctlA2* ctlA2 = (Struct_1415c39c0_ctlA2*)this->backgroundImage;  // src: GUESS (low)
    if (ctlA2->unk00 == (void*)vtbl_141b59880) {
        *(u64*)((Struct_1415c39c0_ctlA2_2*)ctlA2)->unk0C = 0;
        ctlA2->pivotX = pivotX;
        ctlA2->pivotY = 0x428C0000;
    } else
        ((VF40*)ctlA2->unk00)[8](ctlA2, &vec);

    float levels[4] = {3.0f, 5.0f, 0.001f, 67.0f};  // src: GUESS (low)
    UI_image* ctlB2 = this->fillImage;  // src: GUESS (low)
    if (*(void**)ctlB2 == (void*)vtbl_141b59880) {
        ctlB2->left = 3.0f;
        ctlB2->top = 5.0f;
        ctlB2->right = 0.001f;
        ctlB2->bottom = 67.0f;
    } else
        (*(void (***)(void*, void*))ctlB2)[8](ctlB2, levels);

    int phase;  // src: GUESS (low)
    int cookie = 4;  // src: GUESS (low)
    FuncImpl impl;  // src: GUESS (medium)
    impl.vt = vtbl_141b58208;
    impl.pmf = (void*)&sub_1415c3780;
    impl.ph0 = phase;
    impl.ph1 = phase;
    impl.ph2 = phase;
    impl.self = this;
    void** implRef = (void**)&impl;  // src: GUESS (low)
    phase = 2;
    SP sp;
    Ctrl* ctrl = new Ctrl(&cookie, &impl, &phase);  // src: GUESS (medium)
    sp.p = ((Struct_1415c39c0_ctrl*)ctrl)->callback;
    sp.ctl = ctrl;
    if (implRef) {
        (*(void (***)(void*, bool))implRef)[4](implRef, implRef != (void**)&impl);
        implRef = 0;
    }
    BSTArray_EmplaceMove(&this->callbacks, &sp);
}
