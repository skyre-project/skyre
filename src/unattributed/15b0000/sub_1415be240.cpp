// name: ReadAndReleaseOwnedString  // src: GUESS (confidence: low) (copies *ownedStr into temp string, converts it, then frees and nulls *ownedStr via MemoryManager::De)
// sub_1415be240: copy *a1 (or Default) into a temp string, convert it, release *a1 under the lock.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415be240_ownedStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be240_ownedStr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415be240_ownedStr) == 0x8, "Struct_1415be240_ownedStr layout");
}

struct BSStr;

namespace {
struct StrTmp {
    char* p;
    int n;
};
}

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" long long FindMarketplaceCollection(void* s);  // 1415becb0: FindHandleByName

extern "C" __int64 sub_1415be240(Struct_1415be240_ownedStr* ownedStr /* src: GUESS (medium) */) {
    StrTmp tmp;  // src: GUESS (medium)
    tmp.p = 0;
    tmp.n = 0;
    try {
        char* text = ownedStr->unk00 ? (char*)ownedStr->unk00 : str_Empty_19;  // src: GUESS (medium)
        BSString_Set_0d710(&tmp, text, 0);
        __int64 result = FindMarketplaceCollection(&tmp);  // src: GUESS (low)
        char* owned = (char*)ownedStr->unk00;  // src: GUESS (medium)
        if (owned) {
            // one-time init of the memory manager before freeing
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(owned, 0);
            ownedStr->unk00 = 0;
            return result;
        }
        return result;
    } catch (...) {
        throw;
    }
}
