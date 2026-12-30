// name: GFxEditTextCharacter::ChangeUrlFormat  // src: LE_MAP (?ChangeUrlFormat@GFxEditTextCharacter@@QAEXW4LinkEvent@1@IPBVGRange@@@Z, matched by unique string "a:active")
// sub_140d8f2f0: updates link hover/active state and applies CSS style to text range
#include "types/Struct_140d403b0.h"
#include "types/Struct_140d97ae0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8f2f0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8f2f0_a4 {
    unsigned long long rStart;           // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f2f0_a4) == 0x10, "Struct_140d8f2f0_a4 layout");
}

namespace {
// Struct_140d8f2f0_doc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8f2f0_doc {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f2f0_doc) == 0x18, "Struct_140d8f2f0_doc layout");
}

typedef uint64_t u64;

extern "C" uint64_t* GFxValue_ctor_fcc30(uint64_t* pair, uint64_t value);  // 140cfcc30
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" void* GFxTextFormat_assign(void* self, void* src);  // 140d8e400
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" long long GFxTextStyleManager_GetStyle_35360(void* a1, int a2, char* name, unsigned long long length);  // 140e35360
extern "C" void GFxStyledText_InsertStyledText(void* self, uint64_t source, uint64_t pos, uint64_t count);  // 140e43140
extern "C" u64* GFxStyledText_Remove(long long* self, unsigned long long start, unsigned long long length);  // 140e44000
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030

extern "C" void* DAT_143275ae0;

namespace {

struct UrlEntry {
    uint64_t start;
    uint64_t length;
    uint64_t savedFmt;
    uint32_t activeCount;
    uint32_t hoverCount;
};

struct MouseSlot {
    uint32_t indexPlus1;
    uint8_t hover;
    uint8_t active;
    uint8_t pad[2];
};

struct LinkData {
    char* styleSheet;
    UrlEntry* entries;
    uint32_t count;
    uint32_t pad14;
    uint64_t unk18;
    MouseSlot slots[1];
};

struct TextFormat {
    uint32_t refCount;
    uint32_t pad04;
    uint64_t str1[2];
    uint64_t str2[2];
    uint64_t f28;
    uint64_t f30;
    uint32_t color;
    uint32_t f3C;
    uint8_t f40;
    uint8_t pad41;
    uint16_t f42;
    uint32_t pad44;
    uint64_t f48;

    __forceinline TextFormat(uint64_t heap) {
        refCount = 1;
        GFxValue_ctor_fcc30(str1, heap);
        GFxValue_ctor_fcc30(str2, heap);
        f28 = 0;
        f30 = 0;
        color = 0xFF000000u;
        f3C = 0;
        f40 = 0;
        f42 = 0;
    }

    __forceinline ~TextFormat() {
        GFxTextFormat_dtor((char*)this);
    }
};

}  // namespace

extern "C" void sub_140d8f2f0(Struct_140d97ae0* view /* src: GUESS (low) */, int action /* src: GUESS (low) */, unsigned int slotIndex /* src: GUESS (low) */, Struct_140d8f2f0_a4* range /* src: GUESS (low) */) {
    LinkData* linkData = (LinkData*)view->cssLinkState;
    if (!linkData || !linkData->styleSheet)
        return;

    const char* stateStr = nullptr;
    UrlEntry* entry = nullptr;

    switch (action) {
    case 0: {
        MouseSlot* slot = &linkData->slots[slotIndex];
        if (slot->indexPlus1 != 0) {
            if (slot->active)
                return;
            slot->active = 1;
            LinkData* ld = (LinkData*)view->cssLinkState;
            entry = &ld->entries[ld->slots[slotIndex].indexPlus1 - 1];
            uint32_t c = entry->activeCount;
            if (c != 0) {
                entry->activeCount = c + 1;
                return;
            }
        } else {
            uint32_t count = linkData->count;
            uint32_t idx = 0;
            if (!count)
                return;
            uint64_t rStart = range->rStart;
            uint64_t rEnd = rStart + range->length;
            UrlEntry* entries = linkData->entries;
            for (;;) {
                entry = &entries[idx];
                if ((int64_t)rEnd > (int64_t)entry->start && (int64_t)(entry->start + entry->length) > (int64_t)rStart)
                    break;
                if (++idx >= count)
                    return;
            }
            slot->indexPlus1 = idx + 1;
            ((LinkData*)view->cssLinkState)->slots[slotIndex].active = 1;
        }
        if (!entry)
            return;
        uint32_t oldActive = entry->activeCount;
        entry->activeCount = oldActive + 1;
        if (oldActive != 0)
            return;
        stateStr = "a:active";
        break;
    }

    case 1: {
        if (linkData->slots[slotIndex].indexPlus1 == 0)
            return;
        if (!linkData->slots[slotIndex].active)
            return;
        linkData->slots[slotIndex].active = 0;
        LinkData* ld = (LinkData*)view->cssLinkState;
        uint32_t idx = ld->slots[slotIndex].indexPlus1 - 1;
        if (!ld->slots[slotIndex].hover) {
            ld->slots[slotIndex].indexPlus1 = 0;
            ld = (LinkData*)view->cssLinkState;
        }
        entry = &ld->entries[idx];
        uint32_t c = entry->activeCount;
        if (c != 0) {
            --c;
            entry->activeCount = c;
            if (c != 0)
                return;
            if (entry->hoverCount != 0)
                stateStr = "a:hover";
        }
        break;
    }

    case 2: {
        MouseSlot* slot = &linkData->slots[slotIndex];
        if (slot->indexPlus1 != 0) {
            if (slot->hover)
                return;
            slot->hover = 1;
            LinkData* ld = (LinkData*)view->cssLinkState;
            entry = &ld->entries[ld->slots[slotIndex].indexPlus1 - 1];
            uint32_t c = entry->hoverCount;
            if (c != 0) {
                entry->hoverCount = c + 1;
                return;
            }
        } else {
            uint32_t count = linkData->count;
            uint32_t idx = 0;
            if (!count)
                return;
            uint64_t rStart = range->rStart;
            uint64_t rEnd = rStart + range->length;
            UrlEntry* entries = linkData->entries;
            for (;;) {
                entry = &entries[idx];
                if ((int64_t)rEnd > (int64_t)entry->start && (int64_t)(entry->start + entry->length) > (int64_t)rStart)
                    break;
                if (++idx >= count)
                    return;
            }
            slot->indexPlus1 = idx + 1;
            ((LinkData*)view->cssLinkState)->slots[slotIndex].hover = 1;
        }
        if (!entry)
            return;
        if (entry->activeCount != 0)
            return;
        uint32_t oldHover = entry->hoverCount;
        entry->hoverCount = oldHover + 1;
        if (oldHover != 0)
            return;
        stateStr = "a:hover";
        break;
    }

    case 3: {
        if (linkData->slots[slotIndex].indexPlus1 == 0)
            return;
        if (!linkData->slots[slotIndex].hover)
            return;
        linkData->slots[slotIndex].hover = 0;
        LinkData* ld = (LinkData*)view->cssLinkState;
        uint32_t idx = ld->slots[slotIndex].indexPlus1 - 1;
        entry = &ld->entries[idx];
        if (!ld->slots[slotIndex].active)
            ld->slots[slotIndex].indexPlus1 = 0;
        uint32_t c = entry->hoverCount;
        if (c != 0) {
            --c;
            entry->hoverCount = c;
            if (c != 0)
                return;
            if (entry->activeCount != 0)
                stateStr = "a:active";
        }
        break;
    }

    default:
        return;
    }

    if (entry->savedFmt) {
        uint64_t start = entry->start;
        uint64_t len = entry->length;
        if (start + len < start)
            len = 0;
        Struct_140d8f2f0_doc* doc = (Struct_140d8f2f0_doc*)view->document;
        GFxStyledText_Remove((long long*)doc->styledText, start, len);
        doc = (Struct_140d8f2f0_doc*)view->document;
        GFxStyledText_InsertStyledText(doc->styledText, entry->savedFmt, start, ~0ULL);
    }

    if (!stateStr)
        return;

    long long styleState = GFxTextStyleManager_GetStyle_35360(((LinkData*)view->cssLinkState)->styleSheet + 0x68, 0, (char*)stateStr, ~0ULL);
    if (!styleState)
        return;

    long long styleA = GFxTextStyleManager_GetStyle_35360(((LinkData*)view->cssLinkState)->styleSheet + 0x68, 0, "a", ~0ULL);
    Struct_140d403b0* styleLink = (Struct_140d403b0*)GFxTextStyleManager_GetStyle_35360(((LinkData*)view->cssLinkState)->styleSheet + 0x68, 0, "a:link", ~0ULL);  // src: GUESS (confidence: low) (read off the code: styleLink -> Struct_140d403b0)

    void* mgr = GMemory_pGlobalHeap;
    uint64_t heap = (*(uint64_t (**)(void*, char*))(*(char**)mgr + 0x78))(mgr, (char*)view);

    TextFormat fmt(heap);
    uint64_t tempFmt[10];

    if (styleA) {
        unsigned int* res = GFxTextFormat_Merge((long long)&fmt, (unsigned int*)tempFmt, styleA);
        GFxTextFormat_assign(&fmt, res);
        GFxTextFormat_dtor((char*)tempFmt);
    }
    if (styleLink) {
        unsigned int* res = GFxTextFormat_Merge((long long)&fmt, (unsigned int*)tempFmt, (long long)styleLink);
        GFxTextFormat_assign(&fmt, res);
        GFxTextFormat_dtor((char*)tempFmt);
    }
    {
        unsigned int* res = GFxTextFormat_Merge((long long)&fmt, (unsigned int*)tempFmt, styleState);
        GFxTextFormat_assign(&fmt, res);
        GFxTextFormat_dtor((char*)tempFmt);
    }

    GFxTextDocView_SetTextFormat((char*)view->document, (char*)&fmt, entry->start, entry->start + entry->length);
}
