// name: DescriptionBox::UpdateStyle  // src: GUESS (confidence: medium) (allocates or copies default style into self+0xF0, computes layout from bounds, propagates to TagFiel)
// sub_1415ea1c0: initializes/updates style data at +0xF0 and propagates it to TagField (+0xA0) and UI_MarkdownText (+0x58).
#include "types/TagField.h"
#include "types/MemoryManager.h"
#include "types/DescriptionBox.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1415ea1c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ea1c0_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415ea1c0_unk00) == 0x58, "Struct_1415ea1c0_unk00 layout");
}

namespace {
// Struct_1415ea1c0_tag: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ea1c0_tag {
    Struct_1415ea1c0_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned long long style;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x10];
    unsigned long long childrenBegin;           // 38  src: GUESS (medium)
    unsigned long long childrenEnd;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ea1c0_tag) == 0x48, "Struct_1415ea1c0_tag layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_1415e7590(uint64_t* self, uint64_t value);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* vtbl_141b59a38[];
extern "C" void* vtbl_141b5adc8[];
extern "C" void* vtbl_141b5b998[];

namespace {

struct StyleData {
    uint32_t f0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
    uint32_t f20;
    uint32_t f24;
    float f28;
    float f2c;
    uint32_t f30;

    static void* operator new(size_t s) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

struct MarkdownBlock {
    char pad0[0x28];
    uint64_t** begin;
    uint64_t** end;
    char pad38[0x10];
    StyleData* style;
    char pad50[0x8];
};

}  // namespace

extern "C" StyleData DAT_1420db890;

extern "C" void sub_1415ea1c0(DescriptionBox* self) {
    StyleData* s = (StyleData*)self->unkF0;
    if (!s) {
        StyleData* p = new StyleData;
        if (p) {
            p->f0 = g_MenuManager_UpdateViewportLayout_vector_4.f0;
            p->f4 = g_MenuManager_UpdateViewportLayout_vector_4.f4;
            p->f8 = g_MenuManager_UpdateViewportLayout_vector_4.f8;
            p->fc = g_MenuManager_UpdateViewportLayout_vector_4.fc;
            p->f10 = g_MenuManager_UpdateViewportLayout_vector_4.f10;
            p->f14 = g_MenuManager_UpdateViewportLayout_vector_4.f14;
            p->f30 = g_MenuManager_UpdateViewportLayout_vector_4.f30;
            p->f18 = g_MenuManager_UpdateViewportLayout_vector_4.f18;
            p->f1c = g_MenuManager_UpdateViewportLayout_vector_4.f1c;
            p->f20 = g_MenuManager_UpdateViewportLayout_vector_4.f20;
            p->f24 = g_MenuManager_UpdateViewportLayout_vector_4.f24;
            p->f28 = g_MenuManager_UpdateViewportLayout_vector_4.f28;
            p->f2c = g_MenuManager_UpdateViewportLayout_vector_4.f2c;
            self->unkF0 = p;
            s = p;
        } else {
            self->unkF0 = nullptr;
            s = nullptr;
        }
    } else {
        *s = g_MenuManager_UpdateViewportLayout_vector_4;
        s = (StyleData*)self->unkF0;
    }

    float scale = g_MenuManager_UpdateViewportLayout_vector_4.f28;
    float diff = self->bottom - self->top;
    s->f30 |= 4u;
    s->f18 = 0;
    s->f24 = (int)((diff - 28.0f) * scale);
    s->f1c = (int)((scale * 2.0f) * 94.0f);
    s->f20 = (int)((scale + 1.0f) * 1950.0f);

    TagField* tagField = (TagField*)self->tagField;
    uint64_t stylePtr = (uint64_t)self->unkF0;
    typedef void (*VFunc50)(void*, uint64_t);
    VFunc50 tfFn = *(VFunc50*)(*(uint64_t*)tagField + 0x50);
    if ((void**)*(uint64_t*)tagField == vtbl_141b59a38) {
        tagField->viewport = stylePtr;
        size_t i = 0;
        uint64_t** tagsBegin = (uint64_t**)tagField->tagsBegin;
        uint64_t** tagsEnd = (uint64_t**)tagField->tagsEnd;
        if (tagsEnd - tagsBegin != 0) {
            do {
                Struct_1415ea1c0_tag* tag = (Struct_1415ea1c0_tag*)tagsBegin[i];
                uint64_t curStyle = tagField->viewport;
                VFunc50 tagFn = *(VFunc50*)(tag->unk00)->unk50;
                if ((void**)tag->unk00 == vtbl_141b5b998) {
                    tag->style = curStyle;
                    int j = 0;
                    if (((int64_t)(tag->childrenEnd - tag->childrenBegin) >> 3) != 0) {
                        do {
                            uint64_t* child = ((uint64_t**)tag->childrenBegin)[j];
                            (*(VFunc50*)(*child + 0x50))(child, curStyle);
                            ++j;
                        } while ((uint64_t)(int64_t)j < (uint64_t)((int64_t)(tag->childrenEnd - tag->childrenBegin) >> 3));
                    }
                } else {
                    tagFn(tag, curStyle);
                }
                tagsBegin = (uint64_t**)tagField->tagsBegin;
                tagsEnd = (uint64_t**)tagField->tagsEnd;
                ++i;
            } while (i < (uint64_t)(tagsEnd - tagsBegin));
        }
    } else {
        tfFn(tagField, stylePtr);
    }

    uint64_t stylePtr2 = (uint64_t)self->unkF0;
    uint64_t* mdText = (uint64_t*)self->markdownText;
    VFunc50 mdFn = *(VFunc50*)(*mdText + 0x50);
    if ((void**)*mdText == vtbl_141b5adc8) {
        mdText[4] = stylePtr2;
        size_t idx = 0;
        MarkdownBlock* blocksBegin = (MarkdownBlock*)mdText[11];
        MarkdownBlock* blocksEnd = (MarkdownBlock*)mdText[12];
        if (blocksEnd - blocksBegin != 0) {
            uint64_t byteOff = 0;
            do {
                *(uint64_t*)((char*)blocksBegin + byteOff + 0x48) = stylePtr2;
                size_t k = 0;
                uint64_t** subBegin = *(uint64_t***)((char*)blocksBegin + byteOff + 0x28);
                uint64_t** subEnd = *(uint64_t***)((char*)blocksBegin + byteOff + 0x30);
                if (subEnd - subBegin != 0) {
                    do {
                        Struct_1415ea1c0_tag* elem = (Struct_1415ea1c0_tag*)subBegin[k];
                        VFunc50 elemFn = *(VFunc50*)(elem->unk00)->unk50;
                        if ((void*)elemFn == (void*)&sub_1415e7590) {
                            elem->style = stylePtr2;
                            int m = 0;
                            if (((int64_t)(elem->childrenEnd - elem->childrenBegin) >> 3) != 0) {
                                do {
                                    uint64_t* child = ((uint64_t**)elem->childrenBegin)[m];
                                    (*(VFunc50*)(*child + 0x50))(child, stylePtr2);
                                    ++m;
                                } while ((uint64_t)(int64_t)m < (uint64_t)((int64_t)(elem->childrenEnd - elem->childrenBegin) >> 3));
                            }
                        } else {
                            elemFn(elem, stylePtr2);
                        }
                        subBegin = *(uint64_t***)((char*)blocksBegin + byteOff + 0x28);
                        subEnd = *(uint64_t***)((char*)blocksBegin + byteOff + 0x30);
                        ++k;
                    } while (k < (uint64_t)(subEnd - subBegin));
                }
                blocksBegin = (MarkdownBlock*)mdText[11];
                ++idx;
                blocksEnd = (MarkdownBlock*)mdText[12];
                byteOff += sizeof(MarkdownBlock);
            } while (idx < (uint64_t)(blocksEnd - blocksBegin));
        }
    } else {
        mdFn(mdText, stylePtr2);
    }
}
