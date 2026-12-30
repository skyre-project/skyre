// name: GFxGlyphSlotQueue::findSpaceInSlots  // src: GUESS (confidence: medium) (goes over the slots for one with room for a rectangle and packs the glyph there)
// sub_140ea02a0 -- Scaleform texture-atlas rect packer: walk the free-block list (sentinel a1+0x60, nodes linked
// through +0x30) and, for each block whose slot (+0x10) is unoccupied and still wider than 2*a2, split the leftover
// into a new free block (sub_140ea0510), chain it into the geometry neighbours (+0x18/+0x20) and into both lists
// (a1+0x48 ring through +0/+8, a1+0x60 list through +0x28/+0x30; count at a1+0x58), then try to place a2 x a3 into
// the block (sub_140ea0dc0). Blocks that fail 0x10 times are unlinked and flagged 0x4000. Returns the first
// successful placement, or 0.
#include "types/GFxGlyphSlotQueue.h"

namespace {
// Struct_linkList_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_linkList_a0 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
}

namespace {
// Struct_linkList_x30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_linkList_x30 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
}

namespace {
// Struct_140ea02a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea02a0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x30];          // 60  src: SHAPE (embedded object: address only)
    char* unk90;                        // 90
};
static_assert(sizeof(Struct_140ea02a0_a1) == 0x98, "Struct_140ea02a0_a1 layout");
}

namespace {
// Struct_140ea02a0_r10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea02a0_r10 {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
static_assert(sizeof(Struct_140ea02a0_r10) == 0x6, "Struct_140ea02a0_r10 layout");
}

namespace {
// Struct_140ea02a0_rbx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea02a0_rbx::unk10; class not known)
struct Struct_140ea02a0_rbx_unk10 {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
};
static_assert(sizeof(Struct_140ea02a0_rbx_unk10) == 0x2E, "Struct_140ea02a0_rbx_unk10 layout");
}

namespace {
// Struct_140ea02a0_rbx_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea02a0_rbx::unk28; class not known)
struct Struct_140ea02a0_rbx_unk28 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140ea02a0_rbx_unk28) == 0x38, "Struct_140ea02a0_rbx_unk28 layout");
}

namespace {
// Struct_140ea02a0_rbx_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea02a0_rbx::unk30; class not known)
struct Struct_140ea02a0_rbx_unk30 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ea02a0_rbx_unk30) == 0x30, "Struct_140ea02a0_rbx_unk30 layout");
}

namespace {
// Struct_140ea02a0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea02a0_rbx {
    unsigned char _pad_0[0x10];
    Struct_140ea02a0_rbx_unk10* unk10;  // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    Struct_140ea02a0_rbx_unk28* unk28;  // 28
    Struct_140ea02a0_rbx_unk30* unk30;  // 30
    void* unk38;                        // 38
    unsigned short unk40;               // 40
    unsigned short unk42;               // 42
    unsigned short glyphWidth;               // 44  src: GUESS (low)
    unsigned short unk46;               // 46
};
static_assert(sizeof(Struct_140ea02a0_rbx) == 0x48, "Struct_140ea02a0_rbx layout");
}

namespace {
// Struct_140ea02a0_rdi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea02a0_rdi {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned short unk28;               // 28
    unsigned char _pad_2A[0x2];
    unsigned short glyphWidth;               // 2C  src: GUESS (low)
    unsigned short unk2E;               // 2E
};
static_assert(sizeof(Struct_140ea02a0_rdi) == 0x30, "Struct_140ea02a0_rdi layout");
}
extern "C" void* GFxGlyphSlotQueue_initNewSlot(char* self, void* band, unsigned int startX, unsigned int startY);  // 140ea0510
extern "C" void* GFxGlyphSlotQueue_packGlyph(char* self, unsigned int glyphWidth, unsigned int glyphHeight, void* a4);  // 140ea0dc0

namespace {
inline void linkRing(char* a1, void** n) {  // append node to the ring headed at a1+0x48
    void** head = (void**)&((GFxGlyphSlotQueue*)a1)->SlotQueue;
    n[1] = head[1];
    n[0] = head;
    *(void**)head[1] = n;
    head[1] = n;
    ++*(unsigned int*)&((GFxGlyphSlotQueue*)a1)->SlotQueueSize;
}
inline void linkList(char* r14, void** n) {  // insert node at the head of the list headed at r14 (+0x28/+0x30)
    n[6] = ((Struct_linkList_a0*)r14)->unk30;
    n[5] = r14;
    ((Struct_linkList_x30*)(((Struct_linkList_a0*)r14)->unk30))->unk28 = n;
    ((Struct_linkList_a0*)r14)->unk30 = n;
}
}  // namespace

extern "C" void* sub_140ea02a0(Struct_140ea02a0_a1* self /* src: GUESS (medium) */, unsigned int glyphWidth /* src: GUESS (medium) */, unsigned int glyphHeight /* src: GUESS (medium) */) {
    Struct_140ea02a0_rbx* rbx = (Struct_140ea02a0_rbx*)self->unk90;
    char* r14 = (char*)&self->unk60;
    if ((char*)rbx == r14)
        return 0;
    for (;;) {
        Struct_140ea02a0_rdi* rdi = (Struct_140ea02a0_rdi*)rbx->unk10;
        char* r12 = (char*)rbx->unk30;
        if (rdi->unk00 == 0) {
            unsigned int edx = rbx->glyphWidth;
            if (edx > 2 * glyphWidth) {
                if (rdi->unk18 == 0) {
                    if (rdi->unk20 == 0) {
                        void** n = (void**)GFxGlyphSlotQueue_initNewSlot((char*)self, rbx->unk38, (unsigned int)rbx->unk42 + glyphWidth,
                                                                         edx - glyphWidth);
                        rbx->glyphWidth = glyphWidth;
                        rbx->unk10->unk2C = glyphWidth;
                        linkRing((char*)self, n);
                        void** rax = (void**)rbx->unk20;
                        n[3] = rbx;
                        n[4] = rax;
                        rax[3] = n;
                        rbx->unk20 = n;
                        linkList(r14, n);
                    }
                } else if (rdi->unk20 == 0) {
                    Struct_140ea02a0_r10* r10 = (Struct_140ea02a0_r10*)rbx->unk38;
                    if (rdi->unk2E == r10->unk04) {
                        unsigned int esi = rdi->glyphWidth;
                        if (esi > 2 * glyphWidth) {
                            unsigned int r8d = rdi->unk28;
                            unsigned int r9d = rbx->unk42;
                            bool sumEq = (r8d + esi) == (edx + r9d);
                            bool leftEq = (unsigned short)r8d == (unsigned short)r9d;
                            if (leftEq != sumEq) {
                                esi -= glyphWidth;
                                void** n;
                                if ((unsigned short)r8d == (unsigned short)r9d) {
                                    n = (void**)GFxGlyphSlotQueue_initNewSlot((char*)self, r10, r8d, esi);
                                    void** rcx = (void**)rbx->unk18;
                                    n[4] = rbx;
                                    n[3] = rcx;
                                    rcx[4] = n;
                                    rbx->unk42 += (unsigned short)esi;
                                    unsigned int cx = rbx->unk42;
                                    rbx->unk18 = n;
                                    rdi->unk28 = cx;
                                } else {
                                    n = (void**)GFxGlyphSlotQueue_initNewSlot((char*)self, r10, r8d + glyphWidth, esi);
                                    void** rax = (void**)rbx->unk20;
                                    n[3] = rbx;
                                    n[4] = rax;
                                    rax[3] = n;
                                    rbx->unk20 = n;
                                }
                                rdi->glyphWidth = glyphWidth;
                                rbx->glyphWidth -= (unsigned short)esi;
                                linkRing((char*)self, n);
                                linkList(r14, n);
                            }
                        }
                    }
                }
            }
        }
        void* r = GFxGlyphSlotQueue_packGlyph((char*)self, glyphWidth, glyphHeight, rbx->unk10);
        unsigned short cx = rbx->unk46;
        if (!r) {
            ++cx;
            rbx->unk46 = cx;
        }
        if (cx > 0x10) {
            rbx->unk28->unk30 = rbx->unk30;
            rbx->unk30->unk28 = rbx->unk28;
            rbx->unk40 |= 0x4000;
        } else if (cx != 0 && r) {
            rbx->unk46 = cx - 1;
        }
        if (r)
            return r;
        rbx = (Struct_140ea02a0_rbx*)r12;
        if (r12 == r14)
            return 0;
    }
}
