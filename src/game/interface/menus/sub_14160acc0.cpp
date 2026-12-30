// name: HUDMenu::AddTag  // src: GUESS (confidence: medium) (allocates a Tag widget, sets its color and text, and appends it to the list at self+0x58)
// Allocates and initializes a Tag UI element and pushes it to the array at +0x58
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_element;
struct UI_tag;

namespace {
// Struct_14160acc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160acc0_self {
    unsigned char _pad_0[0x58];
    unsigned char tags[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14160acc0_self) == 0x60, "Struct_14160acc0_self layout");
}

namespace {
// Struct_14160acc0_tag: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160acc0_tag {
    unsigned char _pad_0[0x58];
    char* label;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160acc0_tag) == 0x60, "Struct_14160acc0_tag layout");
}

namespace {
// Struct_14160acc0_tagData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160acc0_tagData {
    unsigned char _pad_0[0xA8];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* cachedLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_14160acc0_tagData) == 0xE0, "Struct_14160acc0_tagData layout");
}

namespace {
// Struct_14160acc0_tagList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160acc0_tagList {
    unsigned char _pad_0[0x8];
    long long tagListEnd;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160acc0_tagList) == 0x18, "Struct_14160acc0_tagList layout");
}

namespace {
struct Vec4 {
    __m128 v;
};
struct Tag;
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __m128 DAT_141b5c310;
extern "C" float DAT_141b5bec8;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* UI_tag_ctor(void* self /* src: GUESS (medium) */, UI_element* parent /* src: GUESS (medium) */);  // 141621210
extern "C" void UI_tag_SetRect(UI_tag* self /* src: GUESS (medium) */, const void* in /* src: GUESS (medium) */);  // 141621100
extern "C" void GRefCountNTSImpl_Release(void* handle /* src: GUESS (medium) */);  // 140cf3270
extern "C" void UI_tag_SetText(UI_tag* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */);  // 141620eb0
extern "C" long long std_vector_EmplaceReallocate_391c0(void* v /* src: GUESS (medium) */, void* where /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 1401391c0

namespace {
struct Tag {
    char pad[0x68];

    static void* operator new(size_t sz /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline Tag(void* parent /* src: GUESS (medium) */) {
        UI_tag_ctor(this, (UI_element*)parent);
    }
};
}  // namespace

extern "C" void sub_14160acc0(Struct_14160acc0_self* self /* src: GUESS (high) */, const char* text /* src: GUESS (medium) */) {
    Tag* tag = new Tag(((char*)self));  // src: GUESS (medium)
    unsigned long long tagBits = (unsigned long long)tag;  // src: GUESS (medium)

    Vec4 color;  // src: GUESS (medium)
    color.v = kVec4_0_0_1200_80;
    UI_tag_SetRect((UI_tag*)tag, &color);

    Struct_14160acc0_tagData* tagData = (Struct_14160acc0_tagData*)((Struct_14160acc0_tag*)tag)->label;  // src: GUESS (medium)
    if (kFloat_60 != tagData->fontSize) {
        void* oldHandle = tagData->cachedLayout;  // src: GUESS (low)
        if (oldHandle)
            GRefCountNTSImpl_Release(oldHandle);
        tagData->cachedLayout = nullptr;
        tagData->fontSize = 60.0f;
    }

    UI_tag_SetText((UI_tag*)tag, text);

    // array at +0x58 of self: begin, end, capacity
    Struct_14160acc0_tagList* tagList = (Struct_14160acc0_tagList*)&self->tags;  // src: GUESS (medium)
    unsigned long long* tagListEnd = (unsigned long long*)tagList->tagListEnd;  // src: GUESS (medium)
    if ((unsigned long long*)tagList->capacityEnd == tagListEnd) {
        std_vector_EmplaceReallocate_391c0(tagList, tagListEnd, &tagBits);
    } else {
        *tagListEnd = (unsigned long long)tag;
        tagList->tagListEnd += 8;
    }
}
