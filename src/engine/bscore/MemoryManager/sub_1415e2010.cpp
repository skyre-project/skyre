// name: ProcessNamedEntries  // src: GUESS (confidence: low) (loops over 0x170-byte entries, copies each unnamed-check name into a temp string and calls an assign)
#include <intrin.h>
#include "types/MarketplaceContentEntry.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContentEntry;

namespace {
// Struct_1415e2010_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2010_entry {
    unsigned char _pad_0[0x80];
    long long entryName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e2010_entry) == 0x88, "Struct_1415e2010_entry layout");
}

namespace {
// Struct_1415e2010_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e2010_entries {
    long long entries;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e2010_entries) == 0x10, "Struct_1415e2010_entries layout");
}
struct BSStr;
namespace {
struct StrTmp {
    long long a;
    int b;
};
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" void* MarketplaceItems_GetOrCreate(void* p);  // 1415e25d0
// Known name: MarketplaceContent::operator= (comment only)
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* a, void* b);  // 1415bd0a0
extern "C" char DAT_141b58020[];

extern "C" long long** sub_1415e2010(long long ctx /* src: GUESS (low) */, long long*** holder /* src: GUESS (medium) */) {
    long long** ret = *holder;  // src: GUESS (low)
    Struct_1415e2010_entries* entries = (Struct_1415e2010_entries*)**holder;  // src: GUESS (medium)
    if (entries) {
        long long base = entries->entries;  // src: GUESS (low)
        long long byteSpan = entries->entriesEnd - entries->entries;  // src: GUESS (medium)
        u64 index = 0;  // src: GUESS (medium)
        long long nextByteSpan;  // src: GUESS (medium)
        ret = (long long**)((unsigned long long)(byteSpan + __mulh(byteSpan, -0x4de9bd37a6f4de9bLL)) >> 0x3F);
        if (byteSpan / 0x170) {
            long long byteOffset = 0;  // src: GUESS (medium)
            do {
                // each entry is 0x170 bytes; name lives at entry[0x10]
                Struct_1415e2010_entry* entry = (Struct_1415e2010_entry*)(byteOffset + base);  // src: GUESS (medium)
                if (!FindMarketplaceItem(&entry->entryName)) {
                    const char* entryName = (const char*)entry->entryName;  // src: GUESS (medium)
                    const char* nameStr = str_Empty_19;  // src: GUESS (medium)
                    StrTmp tmp;
                    tmp.a = 0;
                    tmp.b = 0;
                    if (entryName)
                        nameStr = entryName;
                    BSString_Set_0d710(&tmp, nameStr, 0);
                    MarketplaceContentEntry* nameWrapper = (MarketplaceContentEntry*)MarketplaceItems_GetOrCreate(&tmp);  // src: GUESS (low)
                    MarketplaceContent_assign(nameWrapper, entry);
                }
                base = entries->entries;
                ++index;
                nextByteSpan = entries->entriesEnd - entries->entries;
                byteOffset += 0x170;
                ret = (long long**)((unsigned long long)(nextByteSpan + __mulh(nextByteSpan, -0x4de9bd37a6f4de9bLL)) >> 0x3F);
            } while (index < (unsigned long long)(nextByteSpan / 0x170));
        }
    }
    return ret;  // src: GUESS (low)
}
