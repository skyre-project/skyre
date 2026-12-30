// DescriptionBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DescriptionBox.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DescriptionBox.cpp.
#include "types/Struct_1415eaa20.h"
#include "types/Struct_14160b470.h"
#include "types/TagField.h"
#include "types/UI_element.h"
#include "types/UI_tag.h"
#include "types/DescriptionBox.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415eaa20_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eaa20_parent {
    unsigned char _pad_0[0x58];
    unsigned char tags[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eaa20_parent) == 0x60, "Struct_1415eaa20_parent layout");
}

namespace {
// Struct_1415eaa20_line: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eaa20_line {
    unsigned char _pad_0[0x8];
    float top;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float bottom;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415eaa20_line) == 0x18, "Struct_1415eaa20_line layout");
}
namespace {
// Struct_1415eaa20_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eaa20_vec {
    unsigned char _pad_0[0x8];
    void* itemsEnd;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eaa20_vec) == 0x18, "Struct_1415eaa20_vec layout");
}
namespace {
// Struct_1415eaa20_tf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415eaa20_tf {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* childrenBegin;                        // 38  src: GUESS (low) (field of TagField)
    void* childrenEnd;                        // 40  src: GUESS (low) (field of TagField)
    unsigned char _pad_48[0x10];
    void* tagsBegin;                        // 58  src: GUESS (medium)
    void* tagsEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eaa20_tf) == 0x68, "Struct_1415eaa20_tf layout");
}
extern "C" u64 StrFindSubstring(const char*, u64, u64, const char*, u64);  // 140115560
extern "C" void std_string_assign_0d1b0(void*, const char*, u64);  // 14010d1b0
extern "C" void std_string_append_14530(void*, const char*, u64);  // 140114530
extern "C" void std_String_base_Xran();  // 140114ab0
extern "C" void DecodeXMLEntities(void*, void*);  // 1415c0520
extern "C" const char* StringInternMap_GetOrInsert(const char*);  // 1415c0f90
extern "C" void UI_MarkdownText_SetText(void*, const char*);  // 14160f530
extern "C" void* MemoryManager_AllocAligned_0ec50(u64);  // 14010ec50
extern "C" void* crt_memcpy(void*, const void*, u64);  // 1415a97ec
extern "C" void* crt_memmove(void*, const void*, u64);  // 1415a97f2
extern "C" void operator_delete_sized(void*, u64);  // 1415a743c
extern "C" void vector_Tidy_0cf70(void*);  // 14010cf70
extern "C" void std_vector_EmplaceReallocate_391c0(void*, void*, void*);  // 1401391c0
extern "C" void* UI_tag_ctor(void*, UI_element*);  // 141621210
extern "C" void UI_tag_SetRect(void*, void*);  // 141621100
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void DescriptionBox_UpdateStyle(DescriptionBox*);  // 1415ea1c0
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();
extern "C" float DAT_1420db8b8;
extern "C" char vtbl_141b59cc8[];
extern "C" char vtbl_141b5adc8[];
extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b59a38[];
// TagField
namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 cap;
    __forceinline const char* c_str() const { return cap >= 16 ? ptr : buf; }
    __forceinline void Free() {
        if (cap >= 16) {
            u64 n = cap + 1;
            char* p = ptr;
            if (n >= 0x1000) {
                n += 0x27;
                char* raw = ((char**)ptr)[-1];
                if ((u64)(p - raw) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized(p, n);
        }
    }
};

struct LStr : Str {
    __forceinline LStr() {}
    __forceinline ~LStr() {
        Free();
        size = 0;
        cap = 15;
        buf[0] = 0;
    }
};

struct Rect {
    float l, t, r, b;
};

static __forceinline bool Is(void* o, void* vt) { return *(void**)o == vt; }
}

// sub_1415eaa20  name: DescriptionBox::SetContent  // src: GUESS (confidence: medium) (self is DescriptionBox; takes text and tags args; sets markdown body and TagField; references CreationsReporti)
// sub_1415eaa20 -- Creations "report" dialog: lay out the message body and tag list.
// Args (MSVC ABI): self, std::string text (by value, destroyed here), std::vector<std::string> tags
// (by value, destroyed here), bool reset, bool noLegalText.
//  reset: restart the two fade animations (+0xa8.., +0xd0..) and re-centre the button at +0x80
//         (SetPosition, devirtualised for UI_Button3) at y = top - height*(DAT_1420db8b8+1)/2.
//  +0xc4 = 250.  Body text = `text` with every "<br/>" replaced by "\n", converted by
//  sub_1415c0520, plus "\n\n" + localised "CreationsReportingLegalText" unless noLegalText; set on the
//  markdown text at +0x58 (sub_14160f530); +0xcc = sum over its lines (0x58-byte records) of
//  (bottom - top + 40).  Then the markdown/image widgets (+0x58, +0x70, +0x78) get their rects
//  (devirtualised for UI_MarkdownText / UI_image3), the TagField at +0xa0 is cleared (children removed
//  and deleted) and refilled with one 0x68-byte tag per string (sub_141621210 ctor, margins
//  {0,0,1200,80}, font size 60, text), and the scroll flag +0xec / button visibility are updated before
//  the final relayout sub_1415ea1c0.
void DescriptionBox::SetContent(void* text__p, char** tags /* src: GUESS (high) */, bool reset /* src: GUESS (high) */, bool noLegal /* src: GUESS (high) */) {
    SKD_FN(1415eaa20);
    Str* text /* src: GUESS (high) */ = (Str*)text__p;
    if (reset) {
        float a = this->scrollOffset;
        (*(u32*)&this->scrollOffset) = 0;
        (this->scrollFrom) = a;
        this->scrollTo = 0;
        (*(u64*)&this->scrollCurve) = 3;
        (*(u64*)&this->scrollElapsed) = 0;
        this->scrollIndex = 0;
        float c = this->brightness;
        this->brightness = 0.6f;
        (this->brightnessFrom) = c;
        (*(float*)&this->brightnessTo) = 0.6f;
        (*(u64*)&this->brightnessCurve) = 3;
        (*(u64*)&this->brightnessElapsed) = 0;
        char* btn = (char*)this->downButton;
        float bb = F_(float, btn, 0x18), bt = F_(float, btn, 0x10);
        float y = (this->bottom) - (bb - bt) * (g_MenuManager_UpdateViewportLayout_float + 1.0f) * 0.5f;
        float x = (this->left);
        if (Is(btn, vtbl_141b59cc8)) {
            float dy = y - (bt + bb) * 0.5f;
            float l = F_(float, btn, 0xc), r = F_(float, btn, 0x14);
            float dx = x - (l + r) * 0.5f;
            F_(float, btn, 0xc) = l + dx;
            F_(float, btn, 0x14) = r + dx;
            F_(float, btn, 0x10) = bt + dy;
            F_(float, btn, 0x18) = bb + dy;
        } else {
            VF(btn, 0x38, void(char*, float, float))(btn, x, y);
        }
    }
    (*(float*)&this->scrollStep) = 250.0f;
    {
        LStr out;
        out.size = 0;
        out.cap = 15;
        out.buf[0] = 0;
        LStr acc;
        acc.cap = 15;
        acc.size = 0;
        acc.buf[0] = 0;
        u64 pos = 0;
        do {
            u64 len = text->size;
            u64 found = StrFindSubstring(text->c_str(), len, pos, "<br/>", 5);
            LStr piece;
            piece.size = 0;
            piece.cap = 15;
            piece.buf[0] = 0;
            if (len < pos) std_String_base_Xran();
            u64 n = found - pos;
            if (len - pos < n) n = len - pos;
            std_string_assign_0d1b0(&piece, text->c_str() + pos, n);
            std_string_append_14530(&acc, piece.c_str(), piece.size);
            if (found == (u64)-1) break;
            std_string_append_14530(&acc, "\n", 1);
            pos = found + 5;
        } while (pos != (u64)-1);
        DecodeXMLEntities(&acc, &out);
        if (!noLegal) {
            std_string_append_14530(&out, "\n\n", 2);
            const char* legal = StringInternMap_GetOrInsert("CreationsReportingLegalText");
            u64 l = -1;
            do ++l;
            while (legal[l]);
            std_string_append_14530(&out, legal, l);
        }
        UI_MarkdownText_SetText(this->markdownText, out.c_str());
        char* md = (char*)this->markdownText;
        float total = 0.0f;
        for (long long k = (F_(char*, md, 0x60) - F_(char*, md, 0x58)) / 0x58, i = 0; k; --k, ++i) {
            Struct_1415eaa20_line* line = (Struct_1415eaa20_line*)(F_(char*, md, 0x58) + i * 0x58);
            total += (line->bottom - line->top) + 40.0f;
        }
        this->contentHeight = total;
        Rect rc;
        rc.l = (*(float*)((char*)this + offsetof(DescriptionBox, left))) + 50.0f;
        rc.r = (*(float*)((char*)this + offsetof(DescriptionBox, right))) - 50.0f;
        rc.t = (*(float*)((char*)this + offsetof(DescriptionBox, top))) + 50.0f;
        rc.b = rc.t + total;
        if (Is(md, vtbl_141b5adc8)) {
            F_(float, md, 0xc) = rc.l;
            F_(float, md, 0x10) = rc.t;
            F_(float, md, 0x14) = rc.r;
            F_(float, md, 0x18) = rc.b;
            VF(md, 0x18, void(char*, float))(md, 1e-6f);
        } else {
            VF(md, 0x40, void(char*, Rect*))(md, &rc);
        }
        {
            float h = (*(float*)((char*)this + offsetof(DescriptionBox, bottom))) - (*(float*)((char*)this + offsetof(DescriptionBox, top)));
            float w = (*(float*)((char*)this + offsetof(DescriptionBox, right))) - (*(float*)((char*)this + offsetof(DescriptionBox, left))) - 10.0f;
            rc.l = 10.0f;
            rc.t = h;
            rc.r = w;
            rc.b = h - 480.0f;
            char* img = (char*)this->bottomShade;
            if (Is(img, vtbl_141b59880)) {
                F_(float, img, 0xc) = 10.0f;
                F_(float, img, 0x10) = h;
                F_(float, img, 0x14) = w;
                F_(float, img, 0x18) = rc.b;
            } else {
                VF(img, 0x40, void(char*, Rect*))(img, &rc);
            }
        }
        {
            float w = (*(float*)((char*)this + offsetof(DescriptionBox, right))) - (*(float*)((char*)this + offsetof(DescriptionBox, left))) - 10.0f;
            rc.l = 10.0f;
            rc.t = 0.0f;
            rc.r = w;
            rc.b = 480.0f;
            char* img = (char*)this->topShade;
            if (Is(img, vtbl_141b59880)) {
                F_(float, img, 0xc) = 10.0f;
                F_(float, img, 0x10) = 0.0f;
                F_(float, img, 0x14) = w;
                F_(float, img, 0x18) = 480.0f;
            } else {
                VF(img, 0x40, void(char*, Rect*))(img, &rc);
            }
        }
        Struct_1415eaa20_tf* tf = (Struct_1415eaa20_tf*)this->tagField;
        if (Is(tf, vtbl_141b59a38)) {
            for (u64 i = 0; i < (u64)(((char**)tf->tagsEnd - (char**)tf->tagsBegin)); ++i) {
                char* child = ((char**)tf->tagsBegin)[i];
                if (Is(tf, vtbl_141b59a38)) {
                    char** e = (char**)tf->childrenEnd;
                    char** it = (char**)tf->childrenBegin;
                    if (it != e) {
                        for (; it != e; ++it)
                            if (*it == child) break;
                        if (it != e) {
                            crt_memmove(it, it + 1, (char*)e - (char*)(it + 1));
                            *(char***)&tf->childrenEnd -= 1;
                            VF(child, 0x48, void(char*, int))(child, 0);
                        }
                    }
                } else {
                    VF(tf, 0x68, void(char*, char*))((char*)tf, child);
                }
                if (char* o = ((char**)tf->tagsBegin)[i]) VF(o, 0, void(char*, int))(o, 1);
            }
            tf->tagsEnd = tf->tagsBegin;
        } else {
            VF(tf, 8, void(char*))((char*)tf);
        }
        for (u64 i = 0; i < (u64)((Str*)tags[1] - (Str*)tags[0]); ++i) {
            Str* src = (Str*)tags[0] + i;
            LStr copy;
            copy.size = 0;
            copy.cap = 0;
            u64 sz = src->size;
            const char* sp = src->c_str();
            u64 cap;
            if (sz < 16) {
                *(__m128i*)copy.buf = _mm_loadu_si128((const __m128i*)sp);
                cap = 15;
            } else {
                cap = sz | 15;
                if (cap > 0x7fffffffffffffffull) cap = 0x7fffffffffffffffull;
                copy.ptr = (char*)MemoryManager_AllocAligned_0ec50(cap + 1);
                crt_memcpy(copy.ptr, sp, sz + 1);
            }
            copy.cap = cap;
            copy.size = sz;
            UI_element* parent = (UI_element*)(this->tagField);
            const char* txt = copy.c_str();
            UI_tag* m = (UI_tag*)MMAlloc(0x68);
            UI_tag* tag = m ? (UI_tag*)UI_tag_ctor(m, parent) : 0;  // src: GUESS (confidence: medium) (read off the code: tag -> UI_tag)
            Struct_1415eaa20* held = (Struct_1415eaa20*)tag;
            Rect margins;
            margins.l = 0.0f;
            margins.t = 0.0f;
            margins.r = 1200.0f;
            margins.b = 80.0f;
            UI_tag_SetRect(tag, &margins);
            Struct_14160b470* font = (Struct_14160b470*)(tag->label);
            if (font->fontSize != 60.0f) {
                if (font->cachedLayout) GRefCountNTSImpl_Release(font->cachedLayout);
                font->cachedLayout = 0;
                font->fontSize = 60.0f;
            }
            tag->SetText(txt);
            Struct_1415eaa20_vec* vec = (Struct_1415eaa20_vec*)((Struct_1415eaa20_parent*)parent)->tags;
            if ((char*)vec->capacityEnd != (char*)vec->itemsEnd) {
                *(char**)vec->itemsEnd = (char*)tag;
                *(char**)&vec->itemsEnd += 8;
            } else {
                std_vector_EmplaceReallocate_391c0(vec, vec->itemsEnd, &held);
            }
        }
        {
            TagField* t = (TagField*)this->tagField;
            float need = ((*(float*)((char*)t + offsetof(TagField, bottom))) - (*(float*)((char*)t + offsetof(TagField, top)))) + this->contentHeight;
            float avail = (*(float*)((char*)this + offsetof(DescriptionBox, bottom))) - (*(float*)((char*)this + offsetof(DescriptionBox, top)));
            float extra = need >= avail ? (need - avail) + 250.0f : 0.0f;
            this->canScrollDown = extra > 0.0f;
        }
        char* b = (char*)this->upButton;
        if (Is(b, vtbl_141b59cc8))
            F_(bool, b, 8) = false;
        else
            VF(b, 0x28, void(char*, bool))(b, false);
        b = (char*)this->downButton;
        if (Is(b, vtbl_141b59cc8))
            F_(bool, b, 8) = this->canScrollDown;
        else
            VF(b, 0x28, void(char*, bool))(b, this->canScrollDown);
        DescriptionBox_UpdateStyle(this);
    }
    text->Free();
    text->size = 0;
    text->cap = 15;
    text->buf[0] = 0;
    vector_Tidy_0cf70(tags);
}
