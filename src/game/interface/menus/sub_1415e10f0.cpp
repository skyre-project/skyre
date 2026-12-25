// name: Menu_RebuildEntryList  // src: GUESS (confidence: low) (frees and reallocates a 0x170-byte entry array from a source vector, then dispatches event 0x3F per )
// sub_1415e10f0: rebuilds global 0x170-byte entry array DAT_14369ade8 and dispatches 0x3F events
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_1415e10f0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e10f0_buf {
    unsigned char _pad_0[0x80];
    char* unk80;  // 80
};
static_assert(sizeof(Struct_1415e10f0_buf) == 0x88, "Struct_1415e10f0_buf layout");
}

struct BSStr {
    const char* data;
    unsigned int len;
    unsigned int cap;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020;
extern "C" unsigned int DAT_14369aca8;
extern "C" void* DAT_14369ade8;
extern "C" unsigned int DAT_14369adf0;
extern "C" unsigned int DAT_14369adf8;

extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80: MarketplaceContent::~MarketplaceContent
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" char* sub_14011e4b0(MarketplaceContent* self, const char* src);  // CopyRecord0x170::CopyRecord0x170
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" void sub_140123a20(void*, unsigned int idx, void*, const char* src);  // CopyConstructRecordAt
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" unsigned long long sub_1415e2cc0(void* a1);  // MemoryManager::FreeAndClearSlot
extern "C" void sub_1415c1930(unsigned int id, void* ev);  // SendMarketplaceEventWithName

namespace {
struct ScopedAllocFunctor {
    IAllocatorFunctor f;
    __forceinline ScopedAllocFunctor(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~ScopedAllocFunctor() {
        f.vftable = vtbl_1417e1408;
    }
};

struct TempEntry {
    char buf[0x170];
    __forceinline TempEntry(const char* src) {
        sub_14011e4b0((MarketplaceContent*)buf, src);
    }
    __forceinline ~TempEntry() {
        MarketplaceContent_dtor_bdb80((MarketplaceContent*)buf);
    }
};

struct SrcVec {
    char* begin;
    char* end;
};
}

extern "C" void sub_1415e10f0(void* ctx /* src: GUESS (low) */, SrcVec*** srcListRef /* src: GUESS (medium) */) {
    (void)ctx;
    char* oldEntries = (char*)g_pRecord_2;  // src: GUESS (medium)
    if (oldEntries) {
        unsigned int numOld = g_ShutdownGlobalRecordArray_BSTArrayBase;  // src: GUESS (medium)
        if (numOld) {
            u64 remaining = numOld;  // src: GUESS (medium)
            do {
                MarketplaceContent_dtor_bdb80((MarketplaceContent*)oldEntries);
                oldEntries += 0x170;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pRecord_2);
        g_ShutdownGlobalRecordArray_BSTArrayBase = 0;
    }

    SrcVec* srcVec = **srcListRef;  // src: GUESS (medium)
    if (srcVec) {
        u64 entryIdx = 0;  // src: GUESS (medium)
        if ((srcVec->end - srcVec->begin) / 0x170 > 0) {
            s64 byteOffset = 0;  // src: GUESS (medium)
            do {
                {
                    TempEntry tempEntry(srcVec->begin + byteOffset);  // src: GUESS (medium)
                    unsigned int slot;  // src: GUESS (medium)
                    {
                        ScopedAllocFunctor allocFn(&g_pRecord_2);  // src: GUESS (medium)
                        slot = BSTArrayBase_AddUninitialized(&g_ShutdownGlobalRecordArray_BSTArrayBase, &allocFn.f, g_RegisterStaticNamedEntry_int, 0x170u);
                    }
                    if (slot != 0xFFFFFFFFu) {
                        sub_140123a20(&g_pRecord_2, slot, nullptr, tempEntry.buf);
                    }
                    if (g_MemoryManager_Shutdown_bb9b0_int != 2 && tempEntry.buf[0xE6] == 0) {
                        BSStr nameStr;  // src: GUESS (medium)
                        nameStr.data = nullptr;
                        nameStr.len = 0;
                        const char* name = &str_Empty_19;  // src: GUESS (medium)
                        const char* entryName = ((Struct_1415e10f0_buf*)tempEntry.buf)->unk80;  // src: GUESS (medium)
                        if (entryName)
                            name = entryName;
                        BSString_Set_0d710(&nameStr, name, 0);
                        if (!sub_1415e2cc0(&nameStr)) {
                            sub_1415c1930(0x3Fu, tempEntry.buf);
                        }
                    }
                }
                ++entryIdx;
                byteOffset += 0x170;
            } while (entryIdx < (unsigned long long)((srcVec->end - srcVec->begin) / 0x170));
        }
    }
}
