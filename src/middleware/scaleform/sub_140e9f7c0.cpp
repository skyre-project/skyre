// name: GFxGlyphRasterCache::UpdateTextures  // src: GUESS (confidence: medium) (makes each changed texture when needed and gives it the changed rectangles, then notes them as done)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9f7c0: per-entry update loop over a1 entries (lazy handler create, record array grow/compact, vcall notify), then clear counters.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140e9f7c0_unk38_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9f7c0_unk38_el {
    unsigned char glyphRecord[0x1C];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9f7c0_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9f7c0_unk40_el {
    unsigned char updateRect[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9f7c0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9f7c0_v5 {
    unsigned char _pad_0[0x58];
    void* texture;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    void* owner;                        // 68  src: GUESS (medium)
    unsigned int textureIndex;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140e9f7c0_v5) == 0x78, "Struct_140e9f7c0_v5 layout");
}

namespace {
// Struct_140e9f7c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9f7c0_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long pendingGlyphCount;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    char* pendingPages;                        // 38  src: GUESS (medium)
    void* updateRects;                        // 40  src: GUESS (medium)
    unsigned long long updateRectCount;           // 48  src: GUESS (medium)
    unsigned long long updateRectCapacity;           // 50  src: GUESS (medium)
    unsigned char _pad_58[0x500];
    unsigned long long updateImage;  // 558  src: GUESS (low)
    unsigned char _pad_560[0x8];
    unsigned long long unk568;          // 568
    unsigned int unk570;                // 570
    unsigned char _pad_574[0x4];
};
static_assert(sizeof(Struct_140e9f7c0_a1) == 0x578, "Struct_140e9f7c0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e9f7c0(Struct_140e9f7c0_a1* self, void* ren /* src: GUESS (medium) */) {
    unsigned int i;
    for (i = 0; i < ((unsigned int*)self)[2]; ++i) {
        Struct_140e9f7c0_v5* texture = (Struct_140e9f7c0_v5*)((unsigned int*)self + 0xA * i);
        if (((unsigned int*)texture)[0x1E]) {
            bool ok = true;
            if (!texture->texture) {
                void* p = (*(void* (**)(void*))(*(char**)ren + 0x10))(ren);
                texture->texture = p;
                ok = p != 0;
                if (ok) {
                    texture->owner = self;
                    texture->textureIndex = i & 0xFFFF7FFFu;
                    (*(void (**)(void*, unsigned int*))(*(char**)p + 0x50))(p, (unsigned int*)texture + 0x18);
                    ok = (*(unsigned char (**)(void*, unsigned int, unsigned int, int, int, int))(*(char**)p + 0x10))(
                             p, ((unsigned int*)self)[0], ((unsigned int*)self)[1], 9, 0, 0x10) != 0;
                }
            }
            if (ok) {
                unsigned long long unk48 = ((unsigned int*)texture)[0x1E];
                if (unk48 > self->updateRectCapacity) {
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->updateRects);
                    int statId = 0xC3;
                    self->updateRectCapacity = unk48 + 0x20;
                    self->updateRects = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, &self->updateRects, 0x18 * (unk48 + 0x20), &statId);
                }
                self->updateRectCount = unk48;
                unsigned int j = 0;
                for (unsigned int index = 0; index < *(unsigned int*)&self->pendingGlyphCount; ++index) {
                    unsigned int* glyphNode = (unsigned int*)ARRAY_ELEMENT(Struct_140e9f7c0_unk38_el, (((void**)self->pendingPages)[((unsigned long long)index >> 6)]), (index & 0x3F));
                    if (glyphNode[6] == i) {
                        unsigned int secondIndex = j++;
                        unsigned int* secondNode = (unsigned int*)&((Struct_140e9f7c0_unk40_el*)self->updateRects)[(unsigned long long)secondIndex];
                        secondNode[0] = glyphNode[0];
                        secondNode[1] = glyphNode[1];
                        secondNode[2] = glyphNode[2];
                        secondNode[3] = glyphNode[3];
                        secondNode[4] = glyphNode[4];
                        secondNode[5] = glyphNode[5];
                    }
                }
                unsigned long long unk558 = self->updateImage;
                void* textureInfo = unk558 ? (void*)(unk558 + 0x10) : (void*)0;
                (*(void (**)(void*, int, unsigned int, void*, void*))(*(char**)texture->texture + 0x18))(
                    texture->texture, 0, j, self->updateRects, textureInfo);
            }
            ((unsigned int*)texture)[0x1E] = 0;
        }
    }
    self->pendingGlyphCount = 0;
    self->unk568 = 0;
    self->unk570 = 0;
}
