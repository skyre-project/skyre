// name: ForEachTextGlyph  // src: GUESS (confidence: low) (iterates glyph runs per text object, computes glyph transforms and bounds, then calls visitor vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0a7e0: iterates text layout glyph runs, computes glyph transforms/bounds, and invokes visitor callback.
#include "types/GMemoryHeap.h"
#include "types/GFxTextHighlighter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e0a7e0_obj78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0a7e0_obj78 {
    unsigned char _pad_0[0x30];
    unsigned char font[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e0a7e0_obj78) == 0x38, "Struct_140e0a7e0_obj78 layout");
}

namespace {
// Struct_140e0a7e0_v30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0a7e0_v30 {
    unsigned char _pad_0[0x6];
    unsigned char glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0a7e0_v30) == 0x7, "Struct_140e0a7e0_v30 layout");
}

// Opaque_140e0a7e0_lock_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0a7e0_lock_obj;

namespace {
// Struct_140e0a7e0_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0a7e0_v29 {
    unsigned char _pad_0[0x18];
    void* font;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0a7e0_v29) == 0x20, "Struct_140e0a7e0_v29 layout");
}

namespace {
// Struct_140e0a7e0_v47: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0a7e0_v47 {
    unsigned char _pad_0[0x1E0];
    void* highlighter;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0a7e0_v47) == 0x1E8, "Struct_140e0a7e0_v47 layout");
}

namespace {
// Struct_140e0a7e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0a7e0_a1 {
    unsigned long long entries;           // 00  src: GUESS (low)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0a7e0_a1) == 0x10, "Struct_140e0a7e0_a1 layout");
}

namespace {
// Struct_140e0a7e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0a7e0_a2 {
    unsigned long long unk00;           // 00
    float scaleX;                        // 08  src: GUESS (medium)
    float shearX;                        // 0C  src: GUESS (medium)
    float translateX;                        // 10  src: GUESS (medium)
    float shearY;                        // 14  src: GUESS (medium)
    float scaleY;                        // 18  src: GUESS (medium)
    float baselineY;                        // 1C  src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned long long font;           // 38  src: GUESS (medium)
    unsigned long long lineGlyphIndex;           // 40  src: GUESS (medium)
    float fontSize;                        // 48  src: GUESS (medium)
    unsigned int color;                 // 4C  src: GUESS (low)
    unsigned char isSelected;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140e0a7e0_a2) == 0x58, "Struct_140e0a7e0_a2 layout");
}

namespace {
// Struct_140e0a7e0_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0a7e0_v21 {
    unsigned int sizeAndFlags;                 // 00  src: GUESS (low)
    unsigned int glyphCount;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int offsetX;                          // 0C  src: GUESS (medium)
    int offsetY;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned char shortGlyphCount;                // 1C  src: GUESS (medium)
    unsigned char shortBaseline;                // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0xA];
    unsigned short baseline;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140e0a7e0_v21) == 0x30, "Struct_140e0a7e0_v21 layout");
}

namespace {
struct RefCountObj;

struct IterState {
    uint16_t* cur;                      // 0x00 (rsp+0x60)
    uint16_t* end;                      // 0x08 (rsp+0x68)
    uint64_t f10;                       // 0x10 (rsp+0x70)
    uint64_t f18;                       // 0x18 (rsp+0x78 / rbp-0x80)
    uint64_t f20;                       // 0x20 (rbp-0x78)
    uint64_t f28;                       // 0x28 (rbp-0x70)
    uint64_t f30;                       // 0x30 (rbp-0x68)
    uint64_t f38;                       // 0x38 (rbp-0x60)
    uint64_t f40;                       // 0x40 (rbp-0x58)
    uint64_t f48;                       // 0x48 (rbp-0x50)
    uint64_t f50;                       // 0x50 (rbp-0x48)
    uint64_t f58;                       // 0x58 (rbp-0x40)
    uint8_t f60;                        // 0x60 (rbp-0x38)
    uint8_t pad61[7];
    uint64_t f68;                       // 0x68 (rbp-0x30)
    uint32_t f70;                       // 0x70 (rbp-0x28)
    uint32_t pad74;
    int* obj78;                         // 0x78 (rbp-0x20)
    RefCountObj* obj80;                 // 0x80 (rbp-0x18)
    uint32_t f88;                       // 0x88 (rbp-0x10)
    uint32_t f8c;                       // 0x8C (rbp-0x0C)
};

struct Mat2x3 {
    float m[6];
};
}  // namespace

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void** GString_ctor_fc9d0(void** self);  // 140cfc9d0
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" double GMatrix2D_GetRotation(const float* matrix);  // 140d038e0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" uint64_t GFxTextLineBuffer_Line_GetFormatData(uintptr_t self);  // 140e331c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(char* s);  // 140e33f40
extern "C" char* GHighlighterPosIterator_add(char* a, char* b);  // 140e76010
extern "C" char GFxTextHighlighter_IsAnyCharSelected(void* self, unsigned long long key, unsigned long long a3);  // 140e774e0
extern "C" bool GHighlighterPosIterator_IsFinished(char* a);  // 140e77690

extern "C" void* DAT_143275ae0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e0a7e0(Struct_140e0a7e0_a1* textDisplay /* src: GUESS (medium) */, Struct_140e0a7e0_a2* glyphOut /* src: GUESS (low) */, u64 startIndex /* src: GUESS (low) */, u64 endIndex /* src: GUESS (low) */) {
    if (!glyphOut)
        return;

    uint64_t count = textDisplay->count;
    uint64_t index = 0;
    if (!count)
        return;

    size_t offset = 0;
    do {
        float sum = 0.0f;
        uintptr_t record = *(uintptr_t*)(textDisplay->entries + offset);
        float* transform = (float*)(record + 0x58);
        float scaleX = transform[0];
        float skewX = transform[1];
        uint64_t* lineArray = (uint64_t*)(record + 0xA0);
        float scaleY = transform[4];
        uint32_t innerIndex = 0;
        float originX = (skewX * 0.0f) + (scaleX * 0.0f) + transform[2];
        float originY = (scaleY * 0.0f) + (transform[3] * 0.0f) + transform[5];

        for (;;) {
            bool out_of_bounds;
            if (!lineArray || (uint64_t)innerIndex >= lineArray[1] || (int32_t)innerIndex < 0)
                out_of_bounds = true;
            else
                out_of_bounds = false;

            if (out_of_bounds)
                break;

            uint64_t idx = innerIndex;
            Struct_140e0a7e0_v21* glyphRecord = (Struct_140e0a7e0_v21*)*(uintptr_t*)(*lineArray + 8 * idx);
            u64 unk40 = 0;

            float f_c = glyphRecord->offsetX;
            sum = (f_c < sum) ? f_c : sum;

            uint32_t flags = glyphRecord->sizeAndFlags >> 31;
            int32_t unk1D;
            if ((uint8_t)flags)
                unk1D = (int8_t)glyphRecord->shortBaseline;
            else
                unk1D = (int16_t)glyphRecord->baseline;

            float lineX = glyphRecord->offsetY + unk1D;

            uint32_t unk1C;
            if ((uint8_t)flags)
                unk1C = glyphRecord->shortGlyphCount;
            else
                unk1C = glyphRecord->glyphCount;

            uintptr_t formatOffset = (uint8_t)flags ? 0x1E : 0x2A;
            uint16_t* glyphCursor = (uint16_t*)((uintptr_t)glyphRecord + formatOffset);
            uint64_t alignedEnd = GFxTextLineBuffer_Line_GetFormatData((uintptr_t)glyphRecord);

            union {
                IterState iter;
                char iter_room[0xa0];
            };  // stackobj: retail rsp0-0x1e8 next 0x18 room 0x1d0; sub_140e33f40 touches 0x94 through it
            iter.f28 = ~0ULL;
            iter.f30 = 0;
            iter.f38 = ~0ULL;
            iter.f40 = 0;
            iter.f48 = 0;
            iter.end = glyphCursor + (size_t)unk1C * 4;
            iter.f50 = 0;
            iter.f58 = 0;
            iter.f60 = 0;
            iter.f20 = 0;
            iter.f18 = 0;
            iter.f68 = 0;
            iter.f70 = 0;
            iter.obj78 = nullptr;
            iter.obj80 = nullptr;
            iter.f88 = 0;
            iter.f8c = 0;
            iter.cur = glyphCursor;
            iter.f10 = alignedEnd;

            GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&iter);

            Struct_140e0a7e0_v29* fontInfo = (Struct_140e0a7e0_v29*)(iter.obj78 ? *(uintptr_t*)((Struct_140e0a7e0_obj78*)iter.obj78)->font : 0);
            glyphOut->font = (uintptr_t)fontInfo->font;
            glyphOut->color = iter.f68;

            uint16_t* current = iter.cur;
            while (current && current < iter.end) {
                Struct_140e0a7e0_v30* copy = (Struct_140e0a7e0_v30*)current;
                if (index >= startIndex && index < endIndex) {
                    glyphOut->lineGlyphIndex = unk40;
                    float unk48 = current[2] & 0xFFF;
                    if ((((Struct_140e0a7e0_v30*)current)->glyphFlags & 0x10) != 0)
                        unk48 *= 0.0625f;
                    glyphOut->fontSize = unk48;

                    Mat2x3 mat;
                    GFxMatrix2D_SetIdentity((unsigned long long*)&mat);
                    float angle = GMatrix2D_GetRotation(transform);
                    float c = cosf(angle);
                    float s = sinf(angle);

                    Mat2x3 rot;
                    rot.m[0] = c;
                    rot.m[3] = s;
                    rot.m[1] = -s;
                    rot.m[4] = c;
                    rot.m[2] = 0.0f;
                    rot.m[5] = 0.0f;
                    GMatrix2D_Append(mat.m, rot.m);

                    float unk10 = mat.m[2] + (originX + sum);
                    float baselineY = mat.m[5] + (originY + lineX);
                    glyphOut->scaleX = mat.m[0];
                    glyphOut->shearX = mat.m[1];
                    glyphOut->shearY = mat.m[3];
                    glyphOut->translateX = unk10;
                    glyphOut->scaleY = mat.m[4];
                    glyphOut->baselineY = baselineY;
                    mat.m[2] = unk10;
                    mat.m[5] = baselineY;

                    uint16_t glyphCode = *(uint16_t*)copy;
                    uint32_t glyphIndex = (glyphCode == 0xFFFF) ? 0xFFFFFFFFu : (uint32_t)glyphCode;

                    float bounds_in[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                    void* font_obj = fontInfo->font;
                    (*(void (**)(void*, uint32_t, float*))(*(uintptr_t*)font_obj + 0x60))(font_obj, glyphIndex, bounds_in);

                    float bounds_out[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                    GMatrix2D_EncloseTransform(mat.m, bounds_out, bounds_in);
                    _mm_storeu_ps((float*)((uintptr_t)glyphOut + 0x20), _mm_loadu_ps(bounds_out));

                    Opaque_140e0a7e0_lock_obj* lock_obj;
                    GString_ctor_fc9d0((void**)&lock_obj);

                    u64 highlightCount = 0;
                    uint64_t highlightStart = 0;
                    uint64_t highlightEnd = index + 1;
                    uint8_t unk50 = 0;

                    if (textDisplay->count > 0) {
                        uint64_t highlightOffset = 0;
                        do {
                            uintptr_t base = textDisplay->entries;
                            Struct_140e0a7e0_v47* highlightEntry = (Struct_140e0a7e0_v47*)*(uintptr_t*)(base + highlightOffset);
                            GFxTextHighlighter* sel_obj = (GFxTextHighlighter*)highlightEntry->highlighter;  // src: GUESS (confidence: low) (read off the code: sel_obj -> GFxTextHighlighter)
                            if (sel_obj) {
                                if ((highlightStart <= index && index < highlightStart + *(uint64_t*)(base + highlightOffset + 8)) ||
                                    (highlightStart >= index && highlightStart < highlightEnd)) {
                                    if (GFxTextHighlighter_IsAnyCharSelected(sel_obj, index - highlightStart, highlightEnd - highlightStart)) {
                                        uintptr_t p = (uintptr_t)lock_obj & ~3ULL;
                                        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                                            void* alloc = GMemory_pGlobalHeap;
                                            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, (void*)p);
                                        }
                                        unk50 = 1;
                                        goto invoke_cb;
                                    }
                                }
                                highlightStart += *(uint64_t*)(textDisplay->entries + highlightOffset + 8);
                            }
                            ++highlightCount;
                            highlightOffset += 0x10;
                        } while (highlightCount < textDisplay->count);
                    }

                    {
                        uintptr_t p = (uintptr_t)lock_obj & ~3ULL;
                        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                            void* alloc = GMemory_pGlobalHeap;
                            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, (void*)p);
                        }
                        unk50 = 0;
                    }

                invoke_cb:
                    glyphOut->isSelected = unk50;
                    (*(void (**)(uintptr_t))((uintptr_t)glyphOut->unk00 + 8))((uintptr_t)glyphOut);
                    current = iter.cur;
                    ++unk40;
                }

                int32_t advance = ((uint16_t*)copy)[1];
                if (((copy->glyphFlags >> 6) & 1) != 0)
                    advance = -advance;
                ++index;
                sum += (float)advance;

                if (!current)
                    break;
                if (current < iter.end) {
                    uint32_t cachedSpan = iter.f8c;
                    if (!cachedSpan) {
                        cachedSpan = current[2] >> 12;
                        iter.f8c = cachedSpan;
                    }
                    current += 4;
                    iter.cur = current;
                    if ((current[2] & 0xF000) != 0 && cachedSpan != 0) {
                        if (!GHighlighterPosIterator_IsFinished((char*)&iter.f18)) {
                            GHighlighterPosIterator_add((char*)&iter.f18, (char*)(uintptr_t)iter.f8c);
                            iter.f8c = 0;
                        }
                    }
                    GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&iter);
                    current = iter.cur;
                }
            }

            if (iter.obj80)
                GRefCountNTSImpl_Release(iter.obj80);
            if (iter.obj78)
                GFxFontHandle_Release(iter.obj78);

            if (idx >= lineArray[1])
                continue;
            ++innerIndex;
        }

        offset += 0x10;
    } while (--count != 0);
}
