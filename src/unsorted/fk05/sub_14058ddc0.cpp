// name: MarketplaceContent::UpdateAggregateState  // src: GUESS (confidence: low) (sums child sizes and flags over a child array at +0xE0, writes totals back, flushes if modified)
// sub_14058ddc0: updates aggregate child state/size on a record and flushes if modified
#include "types/MarketplaceContent.h"
#include <stdint.h>
#include "global_names.h"
struct MarketplaceContent;
struct MarketplaceContentEntry;

namespace {
// Struct_14058ddc0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058ddc0_a1_2 {
    unsigned char _pad_0[0xF8];
    unsigned int downloadState;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14058ddc0_a1_2) == 0xFC, "Struct_14058ddc0_a1_2 layout");
}

namespace {
// Struct_14058ddc0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058ddc0_target {
    unsigned char _pad_0[0xD0];
    unsigned int downloadState;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14058ddc0_target) == 0xD4, "Struct_14058ddc0_target layout");
}
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

namespace {
// Struct_14058ddc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058ddc0_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x48];
    unsigned long long unk70;  // 70
    unsigned char _pad_78[0x68];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned int unkF0;  // F0
    unsigned char _pad_F4[0x4];
    unsigned int unkF8;  // F8
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_14058ddc0_a1) == 0x100, "Struct_14058ddc0_a1 layout");
}

struct BSStr {
    const char* data;
    unsigned int size;
};

extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void MarketplaceContent_NotifyChanged(MarketplaceContent* self);  // 14058c530
extern "C" bool MarketplaceContent_RefreshFromLookup(void* a1);  // 1415bd060
extern "C" void MarketplaceContentEntry_SetSize(MarketplaceContentEntry* a, unsigned long long b);  // 1415bd7c0
extern "C" void sub_1415bd860(void* a, unsigned char b);
extern "C" void MarketplaceContentEntry_SetInstalled(MarketplaceContentEntry* a, unsigned char b);  // 1415bd8a0
extern "C" void MarketplaceContentEntry_SetOwned(MarketplaceContentEntry* a, unsigned char b);  // 1415bd8d0
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);

namespace {

struct ScopedBSStr {
    BSStr s;
    __forceinline ScopedBSStr(const char* src) {
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~ScopedBSStr() noexcept {}
};

struct ScopedRec {
    char buf[0x170];
    __forceinline ScopedRec(const char* src) {
        ScopedBSStr tmp(src);
        MarketplaceContent_ctor_bde20(buf, (long long*)&tmp.s, nullptr, nullptr);
    }
    __forceinline ~ScopedRec() noexcept {
        MarketplaceContent_dtor_bdb80((MarketplaceContent*)buf);
    }
};

}  // namespace

extern "C" void sub_14058ddc0(MarketplaceContent* content /* src: GUESS (low) */, char* outputBuf /* src: GUESS (low) */) {
    ScopedRec rec(
        content->contentIdText ? (const char*)content->contentIdText : str_Empty_19);
    bool ok = MarketplaceContent_RefreshFromLookup(rec.buf);
    char* target;
    if (outputBuf) {
        target = outputBuf;
    } else {
        if (!ok)
            return;
        target = rec.buf;
    }

    uint64_t totalSize = 0;
    uint8_t flagDE = 1;
    uint8_t flagDB = 1;
    uint8_t flagE1 = 1;

    unsigned int count = content->bundleEntries.size;
    if (count > 0) {
        unsigned int i = 0;
        do {
            char* base = (char*)content->bundleEntries.data;
            size_t off = (size_t)i * 0x28;
            MarketplaceContent* item = FindMarketplaceContent(base + off);
            if (item) {
                void** vtbl = *(void***)item;
                if (!((bool (*)(void*))vtbl[4])(item)) {
                    flagDE = 0;
                    totalSize += item->totalSize;
                }
                vtbl = *(void***)item;
                if (!((bool (*)(void*))vtbl[1])(item)) {
                    flagDB = 0;
                }
                char* arr = (char*)content->bundleEntries.data;
                const char* subStr = *(const char**)(arr + off + 0x18);
                ScopedRec subRec(subStr ? subStr : str_Empty_19);
                if (MarketplaceContent_RefreshFromLookup(subRec.buf) && !subRec.buf[0xE1]) {
                    flagE1 = 0;
                }
            }
            ++i;
        } while (i < content->bundleEntries.size);
    }

    bool changed = ((content->totalSize) != totalSize);
    if (changed) {
        MarketplaceContentEntry_SetSize((MarketplaceContentEntry*)target, totalSize);
        (content->totalSize) = totalSize;
    }
    if (flagDE != (uint8_t)target[0xDE]) {
        MarketplaceContentEntry_SetInstalled((MarketplaceContentEntry*)target, flagDE);
        changed = true;
    }
    if (flagDB != (uint8_t)target[0xDB]) {
        MarketplaceContentEntry_SetOwned((MarketplaceContentEntry*)target, flagDB);
        changed = true;
    }
    if (flagE1 != (uint8_t)target[0xE1]) {
        sub_1415bd860(target, flagE1);
        changed = true;
    }

    uint32_t valF8 = (((Struct_14058ddc0_a1_2*)content)->downloadState);
    if (((Struct_14058ddc0_target*)target)->downloadState != valF8) {
        ((Struct_14058ddc0_target*)target)->downloadState = valF8;
    } else if (!changed) {
        return;
    }

    if (!outputBuf) {
        MarketplaceContent_NotifyChanged((MarketplaceContent*)rec.buf);
    }
}
