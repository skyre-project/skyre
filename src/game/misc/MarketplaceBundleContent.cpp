// MarketplaceBundleContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceBundleContent.h
#include "types/MarketplaceContentRecord.h"
#include "types/MarketplaceBundleContent.h"
#include <stddef.h>
#include "types/MarketplaceContent.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceBundleContent;
struct MarketplaceContent;

namespace {
// Struct_14058d1c0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058d1c0_entries {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058d1c0_entries) == 0x8, "Struct_14058d1c0_entries layout");
}

struct BSStr;
extern "C" void* MarketplaceContent_ctor_86410(MarketplaceContent* self, void* src);  // 140586410
extern "C" long long sub_14058d800(MarketplaceBundleContent* self, void* elem);
extern "C" bool CopyPlatformEntries_AtOffset_0x240(void* a, void* out);  // 14125df30
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long BNETRequester_SearchContentList(void* mgr, unsigned int id, const void* out, const void* str);  // 1405f5190
extern "C" char DAT_1418f15b0[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;
namespace {
// BSTArray (heap allocator) as retail lays it out (rbp-0x48 data, -0x40 capacity, -0x38 size): ONE object --
// sub_14125df30 fills it and sub_1405f5190 reads it through the head, size at +0x10
struct ArrGuard {
    void* a[2];
    unsigned size;
    unsigned pad;
    ~ArrGuard() { BSTArrayHeapAllocator_dtor(a); }
};
static_assert(offsetof(ArrGuard, size) == 0x10, "BSTArray size at +0x10");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14058d1c0  name: sub_14058d1c0 MarketplaceBundleContent::MarketplaceBundleContent  // src: GUESS (confidence: medium) (base init, vtable, copies content entries, resolves two strings)
// Constructs MarketplaceBundleContent from a source record: base init, vtable, copies content entries, resolves two strings, tears down temporaries.
MarketplaceBundleContent* MarketplaceBundleContent::Construct_14058d1c0(void* srcRecord /* src: GUESS (medium) */) {
    SKD_FN(14058d1c0);
    MarketplaceContentRecord* src = (MarketplaceContentRecord*)srcRecord;  // src: GUESS (medium)
    MarketplaceContent_ctor_86410(this, srcRecord);
    (*(void**)(this)) = MarketplaceBundleContent_vftable;  // vtable install (same 8-byte store)
    this->unkF8 = 0;
    ArrGuard g;
    Struct_14058d1c0_entries* entries = (Struct_14058d1c0_entries*)g.a;  // src: GUESS (medium)
    unsigned& entryCount = g.size;  // src: GUESS (medium)
    // ONE 0x28 record (retail rsp0-0x48): ids (+0x0), BSString nameStr (+0x8), BSString labelStr (+0x18);
    // its dtor sub_14125ad10 frees both strings (they were separate locals)
    struct {
        unsigned v13[2];
        struct {
            void* a;
            int b;
        } s8;
        struct {
            const char* a;
            int b;
        } s18;
    } rec = {};
    static_assert(sizeof(rec) == 0x28, "retail size");
    unsigned(&ids)[2] = rec.v13;  // src: GUESS (medium)
    auto& nameStr = rec.s8;  // src: GUESS (medium)
    void*& nameData = nameStr.a;  // src: GUESS (medium)
    int& nameLen = nameStr.b;  // src: GUESS (medium)
    auto& labelStr = rec.s18;  // src: GUESS (medium)
    const char*& labelData = labelStr.a;  // src: GUESS (medium)
    int& labelLen = labelStr.b;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(entries);
    BSTArrayBase_ctor(&entryCount);
    CopyPlatformEntries_AtOffset_0x240(srcRecord, entries);
    for (unsigned i = 0; i < entryCount; ++i)
        sub_14058d800(this, (char*)entries->entries + 0x28 * i);
    ids[0] = src->unkD0;
    ids[1] = src->unkD4;
    nameData = 0;
    nameLen = 0;
    const char* fallback = str_Empty_19;  // src: GUESS (medium)
    const char* nameCand = str_Empty_19;  // src: GUESS (medium)
    if (src->unkD8)
        nameCand = (const char*)src->unkD8;
    BSString_Set_0d710(&nameStr, nameCand, 0);
    labelData = 0;
    labelLen = 0;
    const char* labelCand = str_Empty_19;  // src: GUESS (medium)
    if (src->contentId)
        labelCand = (const char*)src->contentId;
    BSString_Set_0d710(&labelStr, labelCand, 0);
    if (labelData)
        fallback = labelData;
    BNETRequester_SearchContentList(g_pRequester, 0xdd, entries, fallback);
    BSPlatform_ContentId_dtor(&rec);
    char* it = (char*)entries->entries;  // src: GUESS (medium)
    if (entries->entries) {
        if (entryCount) {
            u64 remaining = entryCount;  // src: GUESS (medium)
            do {
                BSPlatform_ContentId_dtor(it);
                it += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entries);
        entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&entryCount);
    return this;
}

// sub_14058f060  name: MarketplaceBundleContent::~MarketplaceBundleContent  // src: GUESS (confidence: medium) (scalar deleting dtor pattern)
// MarketplaceBundleContent scalar deleting dtor: set vptr, base dtor, delete(this,0x100) if flag bit0.
MarketplaceBundleContent* MarketplaceBundleContent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14058f060);
    *(void**)this = MarketplaceBundleContent_vftable;
    ((MarketplaceContent*)this)->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x100);
    return this;
}
