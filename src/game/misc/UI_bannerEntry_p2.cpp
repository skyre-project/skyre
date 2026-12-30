// UI_bannerEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_bannerEntry.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_bannerEntry.cpp.
#include "msvc_vector.h"
#include "types/UI_bannerEntry.h"
#include "types/UI_tag.h"
#include "ui_tile.h"
#include "types/UI_Text.h"
#include "types/Struct_141624510.h"
#include "types/MemoryManager.h"
#include "types/UI_listEntry.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include <new>
#include "types/UI_image.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {

// Struct_141626790_view: which part of the screen an element may draw on; src: SHAPE (known prefix)
struct Struct_141626790_view {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08  left
    int unk0C;                          // 0C  top
};
static_assert(sizeof(Struct_141626790_view) == 0x10, "Struct_141626790_view layout");

const unsigned long long kNoPicture = ~0ull;  // src: GUESS (confidence: high)

__forceinline bool IsInView(UI_listEntry* banner) {
    const Struct_141626790_view* view = (const Struct_141626790_view*)banner->viewport;
    const ui::Rect& visible = ui::VisibleRect(banner);
    if ((float)view->unk0C > visible.bottom)
        return false;
    if (2160.0f < visible.top)
        return false;
    if (visible.left > 3840.0f)
        return false;
    return !((float)view->unk08 > visible.right);
}

__forceinline unsigned long long PictureKey(const UI_listEntry* banner) {
    const ui::TileContent* content = ui::Content(banner);
    return content->unk108 != kNoPicture ? content->unk108 : content->unk100;
}

// The part of the picture that an image shows, as fractions of the picture.
__forceinline ui::Rect& ShownPart(UI_image* image) { return (ui::Rect&)image->unk8C; }

// Cuts off what is too much at two sides, so that the picture fills the image without being stretched.
__forceinline void FillWithPicture(UI_image* image) {
    const UIImageTextureSlot* picture = image->picture;
    if (!picture)
        return;
    const float shape = (image->right - image->left) / (image->bottom - image->top);
    const float unitY = 1.0f / picture->height;
    float cutX = 0.0f;
    float cutY = 0.0f;
    float right = 1.0f;
    float bottom = 1.0f;
    if (shape > picture->width * unitY) {
        cutY = (picture->height - picture->width / shape) * 0.5f * unitY;
        bottom = 1.0f - cutY;
    } else {
        cutX = (picture->width - picture->height * shape) * 0.5f / picture->width;
        right = 1.0f - cutX;
    }
    ui::Rect& part = ShownPart(image);
    part.right = right;
    part.bottom = bottom;
    part.left = cutX;
    part.top = cutY;
    const float shown = (right - cutX) * (bottom - cutY);
    if (!(shown < 1.0f || shown > 1.0f))  // all of it, or not a number (a picture without size)
        return;

    image->leftBorderInPicture = cutX;
    image->topBorderInPicture = cutY;
    image->rightBorderInPicture = cutX;
    image->bottomBorderInPicture = cutY;
    image->hasEqualBorders = 0;
    image->isFrame = 1;
    image->leftBorder = 0.0f;
    image->topBorder = 0.0f;
    image->rightBorder = 0.0f;
    image->bottomBorder = 0.0f;
}

__forceinline void UpdatePicture(UI_listEntry* banner) {
    const float top = ui::TileRect(banner).top;
    const float left = ui::TileRect(banner).left;
    const float right = ui::TileRect(banner).right;
    const float bottom = top + (float&)banner->pictureHeight;

    if (!sub_1415e3a50(PictureKey(banner))) {
        const float x = (right + left) * 0.5f;
        const float y = (top + bottom) * 0.5f;
        ui::ShowImage(banner->pictureImage, ui::FindPicture(ui::kPicture_Loading), left, top, right, bottom);
        ui::ShowImage(banner->loadingImage, RecordCache_GetTexture(PictureKey(banner)), x - 425.0f, y - 250.0f, x + 425.0f, y + 250.0f);
        return;
    }
    UI_image_SetTexture(banner->pictureImage, RecordCache_GetTexture(PictureKey(banner)));
    ui::SetRect(banner->pictureImage, left, top, right, bottom);
    FillWithPicture(banner->pictureImage);
    ui::Slots(banner->pictureImage)->Show(true);
    ui::Slots(banner->loadingImage)->Show(false);
}

// The icon stands at the right of the title.
__forceinline void UpdateIcon(UI_listEntry* banner, UI_Text* title) {
    const float top = title->top + 12.0f;
    const float bottom = title->top + 90.0f;
    const float titleLeft = title->left;
    const float titleRight = UIText_MeasureSelectedString_f50e0(title) + titleLeft;

    const ui::TileContent* content = ui::Content(banner);
    if (content->unkD5 || content->unkE5) {
        ui::ShowImage(banner->officialIcon, ui::FindIcon(ui::kIcon_1), titleRight + 1.0f, top, titleRight + 79.0f, bottom);
        ui::Slots(banner->unkF0)->Show(false);
    } else if (content->unkD4) {
        ui::ShowImage(banner->unkF0, ui::FindIcon(ui::kIcon_13), titleRight + 1.0f, top, titleRight + 79.0f, bottom);
        ui::Slots(banner->officialIcon)->Show(false);
    } else {
        ui::Slots(banner->officialIcon)->Show(false);
        ui::Slots(banner->unkF0)->Show(false);
    }
}

// The tags stand next to each other, 10 apart.
__forceinline void UpdateTags(UI_bannerEntry* banner, float left, float top, float seconds) {
    msvc::Vector<UI_tag*>& tags = (msvc::Vector<UI_tag*>&)banner->tagsBegin;
    float x = 0.0f;
    for (size_t i = 0; i < (size_t)(tags.last - tags.first); ++i) {
        ui::Slots(tags.first[i])->MoveCenterTo(x + left, top - (banner->top + banner->top));
        ui::Slots(tags.first[i])->Update(seconds);
        const UI_element* frame = (const UI_element*)tags.first[i]->icon;
        x += frame->right - frame->left + 10.0f;
    }
}

}
namespace {
// Struct_141627120_info3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141627120_info3 {
    unsigned char _pad_0[0x40];
    unsigned char author[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141627120_info3) == 0x48, "Struct_141627120_info3 layout");
}
namespace {
// Struct_141627120_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141627120_unk58 {
    unsigned char _pad_0[0x128];
    unsigned char tags[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141627120_unk58) == 0x130, "Struct_141627120_unk58 layout");
}
namespace {
struct Struct_141627120_tagInner;
}
namespace {
// Struct_141627120_tag: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141627120_tag {
    unsigned char _pad_0[0x58];
    Struct_141627120_tagInner* label;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_141627120_tag) == 0x60, "Struct_141627120_tag layout");
}
namespace {
// Struct_141627120_obj148: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141627120_obj148 {
    unsigned char _pad_0[0xD8];
    void* unkD8;                        // D8
    char unkE0;                         // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_141627120_obj148) == 0xE8, "Struct_141627120_obj148 layout");
}
namespace {
// Struct_141627120_tagInner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141627120_tagInner {
    unsigned char _pad_0[0xA8];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* cachedText;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141627120_tagInner) == 0xE0, "Struct_141627120_tagInner layout");
}
typedef unsigned long long u64;
namespace {
struct Blk16 {
    __m128 v;
};
struct Vec4 {
    __m128 v;
};
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 cap;
};
struct Vec32 {
    Str* first;
    Str* last;
    Str* end;
};
struct Tag;
}
extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" Vec32* std_vector_T32_ctor(Vec32* self, Vec32* src);  // 140119be0
extern "C" long long std_vector_EmplaceReallocate_391c0(long long* v, void* where, unsigned long long* val);  // 1401391c0
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UI_Text_SetStartMenuFont(char* s);  // 1415f5330
extern "C" void UI_Text_SetText(UI_Text* self, Str* s);  // 1415f5400
extern "C" void UI_tag_SetText(char* self, const char* text);  // 141620eb0
extern "C" void UI_tag_SetRect(char* self, const Vec4* in);  // 141621100
extern "C" Tag* UI_tag_ctor(Tag* self, void* parent);  // 141621210
extern "C" long long UI_listEntry_SetupText(UI_listEntry* self, UI_Text* a2, const char* name, int a4, Blk16* a5, int a6);  // 141624330
extern "C" __m128 DAT_141b5c430;
extern "C" __m128 DAT_141b5c2b0;
extern "C" __m128 DAT_141b5c2a0;
extern "C" __m128 DAT_141b5c540;
extern "C" __m128 DAT_141b5c300;
extern "C" __m128i DAT_141b5c0d0;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bec8;
namespace {

static __forceinline void dealloc_raw(void* p /* src: GUESS (medium) */, u64 bytes /* src: GUESS (medium) */) noexcept {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* orig = *((void**)p - 1);  // src: GUESS (medium) block header pointer
        u64 diff = (char*)p - (char*)orig - 8;  // src: GUESS (low)
        if (diff > 0x1f) {
            ((void (*)())_invalid_parameter_noinfo_noreturn)();
        }
        p = orig;
    }
    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, bytes);
}

struct AutoStr : Str {
    __forceinline AutoStr(const char* s /* src: GUESS (medium) */, u64 len /* src: GUESS (medium) */) {
        *(__m128i*)&this->size = _mm_load_si128(&kInt4_0_0_f_0);
        this->buf[0] = 0;
        ((long long* (*)(long long* self, const void* src, unsigned long long n))std_string_assign_0d1b0)((long long*)this, s, len);
    }
    __forceinline ~AutoStr() noexcept {
        if (this->cap >= 0x10) {
            dealloc_raw(this->ptr, this->cap + 1);
        }
    }
};

struct AutoVec : Vec32 {
    __forceinline AutoVec(Vec32* src /* src: GUESS (medium) */) {
        std_vector_T32_ctor(this, src);
    }
    __forceinline ~AutoVec() noexcept {
        if (this->first) {
            DestroyStringRange((long long*)this->first, (long long*)this->last);
            dealloc_raw(this->first, ((u64)((char*)this->end - (char*)this->first)) & ~0x1Full);
            *(__m128i*)&this->first = _mm_setzero_si128();
            this->end = nullptr;
        }
    }
};

struct Tag {
    char pad[0x68];
    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Tag(void* parent /* src: GUESS (medium) */) {
        UI_tag_ctor(this, parent);
    }
};

static __forceinline u64 str_len(const char* s /* src: GUESS (medium) */) {
    u64 n = -1;  // src: GUESS (high) counter starts at -1 then pre-incremented
    do {
        ++n;
    } while (s[n] != 0);
    return n;
}

}

// sub_141626790  name: UI_bannerEntry::Update  // src: GUESS (confidence: high) (slot 3 of the RTTI class; moves the banner's tweens and lays its children out)
// sub_141626790: the per-frame update of a banner on the home page of the Creations menu: the wide picture of the creation, or a sign that it is still
// loading, the title with an icon, the underline, the tags below it and the glow of the chosen banner.
void UI_bannerEntry::Update_141626790(float seconds /* src: GUESS (high) */) {
    SKD_FN(141626790);
    ui::UpdateTweens(this, seconds);
    const float highlight = this->highlight;  // src: GUESS (high)
    this->centerX = (this->right + this->left) * 0.5f;
    this->centerY = (this->bottom + this->top) * 0.5f;
    ui::PlaceTile(this, (float&)this->pictureWidth, (float&)this->pictureHeight);
    if (!IsInView(this))
        return;

    const ui::Rect tile = ui::TileRect(this);  // src: GUESS (high)
    const float shadow = tile.bottom - tile.top - 100.0f;  // src: GUESS (medium)
    ui::SetRect(this->shadowImage, tile.left, tile.top + shadow, tile.right, tile.top + 250.0f + shadow);

    UpdatePicture(this);
    UpdateIcon(this, this->authorText);

    UI_Text* text = (UI_Text*)this->titleText;  // src: GUESS (medium)
    const float textLeft = text->left;  // src: GUESS (high)
    const float textRight = UIText_MeasureSelectedString_f50e0(text) + textLeft;  // src: GUESS (high)
    const float textTop = ((UI_Text*)this->titleText)->top;  // src: GUESS (high)
    UI_image_SetTexture(this->titleUnderline, ui::FindPicture(ui::kPicture_Underline));
    ui::SetRect(this->titleUnderline, textLeft, textTop + 180.0f, textRight, textTop + 187.0f);

    UpdateTags(this, textLeft, textTop + 187.0f + 216.0f, seconds);
    ui::UpdateGlow(this, highlight);
}

// sub_141627120  name: UI_bannerEntry::PopulateItemDetails  // src: GUESS (confidence: medium) (fills title, sale badge, author line and up to five tag widgets; comment says Creations detail view)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141627120: populates Creation Club / Creations item detail view (title, sale badge, author, up to 5 tags)
void UI_bannerEntry::PopulateItemDetails() {
    SKD_FN(141627120);
    UI_bannerEntry* const self_ = this;
    Blk16 blk;  // src: GUESS (medium) scratch SIMD value passed by address
    blk.v = kVec4_Neg1820_50_630_210;

    const Str* titleStr = (const Str*)self_->itemInfo;  // src: GUESS (medium)
    const char* titlePtr = (const char*)titleStr;  // src: GUESS (medium)
    if (titleStr->cap >= 0x10) {
        titlePtr = titleStr->ptr;
    }
    UI_listEntry_SetupText(this, (UI_Text*)self_->titleText, titlePtr, 0x96, &blk, 0);

    Struct_141624510* info = self_->itemInfo;  // src: GUESS (medium) detail info block
    if (info->fullPrice != info->salePrice) {
        self_->isOnSale = 1;

        blk.v = kVec4_Neg1830_Neg50_Neg1000_70;
        UI_image* obj168 = self_->unk168;  // src: GUESS (low) virtual-call receiver
        (*(void(__fastcall**)(void*, Blk16*))(*(u64*)obj168 + 0x40))(obj168, &blk);

        blk.v = kVec4_Neg1825_Neg50_Neg995_70;
        UI_Text* objA0 = self_->salePriceText;  // src: GUESS (low) virtual-call receiver
        (*(void(__fastcall**)(void*, Blk16*))(*(u64*)objA0 + 0x40))(objA0, &blk);

        UI_Text* badge = self_->salePriceText;  // src: GUESS (medium) sale badge object
        float hund = kFloat_100;  // src: GUESS (medium) constant 100.0
        if (badge->fontSize != hund) {
            void* p = badge->debugText;  // src: GUESS (medium)
            if (p) {
                GRefCountNTSImpl_Release(p);
            }
            badge->debugText = nullptr;
            badge->fontSize = 100.0f;
        }

        Struct_141624510* info2 = self_->itemInfo;  // src: GUESS (medium)
        float salePrice = info2->salePrice;  // src: GUESS (medium) numerator count
        float cc = info2->fullPrice;  // src: GUESS (medium) denominator count
        int pct = (kFloat_1_copy10 - (salePrice / cc)) * hund;  // src: GUESS (medium) sale percent

        char buffer[128];  // src: GUESS (medium) formatted percent text
        crt_sprintf_s_18990(buffer, 0x80, "%d", pct);

        AutoStr saleStr(buffer, str_len(buffer));  // src: GUESS (medium)
        std_string_append_14530((u64*)&saleStr, "% ", 2);
        const char* saleLoc = (const char*)StringInternMap_GetOrInsert("CreationsSaleText");  // src: GUESS (medium) localized label
        std_string_append_14530((u64*)&saleStr, saleLoc, str_len(saleLoc));
        UI_Text_SetText(self_->salePriceText, &saleStr);
    } else {
        self_->isOnSale = 0;
    }

    UI_Text_SetStartMenuFont((char*)self_->authorText);
    const char* byWhomLoc = (const char*)StringInternMap_GetOrInsert("ByWhom: ");  // src: GUESS (medium) localized label
    AutoStr authorStr(byWhomLoc, str_len(byWhomLoc));  // src: GUESS (medium) author line text

    Struct_141624510* info3 = self_->itemInfo;  // src: GUESS (medium)
    if (info3->isCreationClub) {
        ((long long* (*)(long long* self, const void* src, unsigned long long n))std_string_assign_0d1b0)((long long*)&authorStr, "Creation Club", 0xd);
    } else {
        const char* namePtr;  // src: GUESS (medium) author name text
        u64 nameLen;  // src: GUESS (medium) author name length
        if (info3->unkD5) {
            nameLen = 0x15;
            namePtr = "Bethesda Game Studios";
        } else {
            const Str* auth = (const Str*)((Struct_141627120_info3*)info3)->author;  // src: GUESS (medium) author string
            namePtr = (const char*)auth;
            if (auth->cap >= 0x10) {
                namePtr = auth->ptr;
            }
            nameLen = str_len(namePtr);
        }
        std_string_append_14530((u64*)&authorStr, namePtr, nameLen);
    }

    blk.v = kVec4_Neg1820_240_630_400;
    const char* authCStr = (const char*)&authorStr;  // src: GUESS (medium) C string view of author
    if (authorStr.cap >= 0x10) {
        authCStr = authorStr.ptr;
    }
    UI_listEntry_SetupText(this, self_->authorText, authCStr, 0x50, &blk, 0);

    UI_Text* obj148 = self_->authorText;  // src: GUESS (low) detail sub-object
    if (obj148->isUpperCase) {
        void* p = obj148->debugText;  // src: GUESS (medium)
        if (p) {
            GRefCountNTSImpl_Release(p);
        }
        obj148->debugText = nullptr;
        obj148->isUpperCase = 0;
    }

    self_->visible = 1;
    u64** vec150 = (u64**)((long long)this + 0x150);  // src: GUESS (medium) tag list vector
    vec150[1] = vec150[0];

    AutoVec tags((Vec32*)((Struct_141627120_unk58*)self_->itemInfo)->tags);  // src: GUESS (medium) tag string list
    s64 count = tags.last - tags.first;  // src: GUESS (medium) number of tags
    u64 tempSlot = count;  // src: GUESS (medium) scratch slot for emplace value
    int maxCount = 5;  // src: GUESS (high) displays at most 5 tags
    if ((u64)count < 5) {
        maxCount = count;
    }
    s64 nTags = maxCount;  // src: GUESS (medium) remaining tag iterations
    if (maxCount) {
        blk.v = kVec4_0_0_950_80;
        u64 offset = 0;  // src: GUESS (medium) byte offset into tag strings (stride 0x20)
        float sixty = kFloat_60;  // src: GUESS (medium) constant 60.0
        do {
            Tag* tag = new Tag((void*)this);  // src: GUESS (medium) tag widget
            tempSlot = (u64)tag;
            UI_tag_SetRect((char*)tag, (const Vec4*)&blk);
            Struct_141627120_tagInner* tagInner = ((Struct_141627120_tag*)tag)->label;  // src: GUESS (low) tag sub-object
            if (tagInner->fontSize != sixty) {
                void* p = tagInner->cachedText;  // src: GUESS (medium)
                if (p) {
                    GRefCountNTSImpl_Release(p);
                }
                tagInner->cachedText = nullptr;
                tagInner->fontSize = 60.0f;
            }
            const Str* tagStr = (const Str*)((char*)tags.first + offset);  // src: GUESS (medium) current tag string
            const char* tagCStr = (const char*)tagStr;  // src: GUESS (medium) C string view of tag
            if (tagStr->cap >= 0x10) {
                tagCStr = tagStr->ptr;
            }
            UI_tag_SetText((char*)tag, tagCStr);

            u64* curEnd = vec150[1];  // src: GUESS (medium) current end of tag list
            if (vec150[2] == curEnd) {
                std_vector_EmplaceReallocate_391c0((long long*)vec150, curEnd, &tempSlot);
            } else {
                *curEnd = (u64)tag;
                vec150[1] += 1;
            }
            offset += 0x20;
            --nTags;
        } while (nTags);
    }
}
