// name: GetSortedSearchResults  // src: GUESS (confidence: medium) (resolves the stored result ids to marketplace items, then sorts by criteria and order; SearchResultsPage::ShowSearch shows them)
// sub_1415c2260: resolves entries in global array DAT_14369ad70 into vector a3 and tail-calls sub_1415e4c80
#include "types/MemoryManager.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct BSStr {
    const char* data;
    uint32_t lenAndCap;

    __forceinline BSStr(const char* src);
    __forceinline ~BSStr();
};

struct Vec3 {
    void** first;
    void** last;
    void** end;
};

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369ad70;
extern "C" char* DAT_14369ad78;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* VectorPtr_EmplaceReallocate(void* v, void* where, void* val);  // 140117b60
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" __int64 SortContentList(unsigned int a1, unsigned int a2, Vec3* a3);  // 1415e4c80

__forceinline BSStr::BSStr(const char* src) : data(nullptr), lenAndCap(0) {
    BSString_Set_0d710(this, src, 0);
}

__forceinline BSStr::~BSStr() {
    void* p = (void*)data;
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
        data = nullptr;
    }
}

}  // namespace
// Walks DAT_14369ad70 (16-byte entries), appends non-null results to out, then forwards to sub_1415e4c80.
extern "C" __int64 sub_1415c2260(unsigned int argA /* src: GUESS (low) */, unsigned int argB /* src: GUESS (low) */, Vec3* out /* src: GUESS (medium) */) {
    u64 entryIndex = 0;  // src: GUESS (medium)
    char* entries = g_MenuGlobals_FreeStaticBuffer_vector;  // src: GUESS (medium)
    if (((g_ClearStaticPointerRange_ptr - entries) >> 4) != 0) {
        uint64_t byteOffset = 0;  // src: GUESS (medium)
        do {
            const char* name = *(const char**)(byteOffset + entries);  // src: GUESS (medium)
            const char* src = str_Empty_19;
            if (name)
                src = name;
            unsigned long long resolved;  // src: GUESS (medium)
            {
                BSStr str(src);
                resolved = FindMarketplaceItem(&str.data);
            }
            void* value = (void*)resolved;  // src: GUESS (medium)
            if (value) {
                void** last = out->last;
                if (out->end == last) {
                    VectorPtr_EmplaceReallocate(out, last, &value);
                } else {
                    *last = value;
                    out->last = last + 1;
                }
            }
            ++entryIndex;
            byteOffset += 0x10;
            entries = g_MenuGlobals_FreeStaticBuffer_vector;
        } while (entryIndex < (uint64_t)((g_ClearStaticPointerRange_ptr - entries) >> 4));
    }
    return SortContentList(argA, argB, out);
}
