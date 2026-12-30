// name: RegisterMissingFixedStrings  // src: GUESS (confidence: medium) (loops over string array, skips strings already in singleton's list, registers the rest via sub_14061)
// sub_1406109e0: register missing strings on singleton DAT_143220e70 and update its timer
#include "types/Struct_140610230.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void RegisterOwnedContent(void* self, const char* name);  // 140610ea0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" char* DAT_143220e70;

namespace {

struct FixedStrGuard {
    char* data;
    __forceinline FixedStrGuard(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStrGuard() { BSFixedString_Release(&data); }
};

struct StrArray {
    const char** data;
    uint64_t unk08;
    uint32_t size;
};

}  // namespace

extern "C" void sub_1406109e0(StrArray* a1) {
    Struct_140610230* mgr = (Struct_140610230*)g_InitGlobalManager_ptr;
    const char* s = (const char*)mgr->awaitedName;
    FixedStrGuard guard(s ? s : "");

    uint32_t count = a1->size;
    if (count) {
        const char** it = a1->data;
        const char** end = it + count;
        for (; it != end; ++it) {
            char* key;
            BSFixedString_ctor_b0f90(&key, *it);

            Struct_140610230* g = (Struct_140610230*)g_InitGlobalManager_ptr;
            uint32_t gcount = g->ownedContentCount;
            if (gcount) {
                char** git = (char**)g->ownedContentNames;
                char** gend = git + gcount;
                if (git != gend) {
                    while (*git != key) {
                        if (++git == gend)
                            goto not_found;
                    }
                    BSFixedString_Release(&key);
                    continue;
                }
            }
        not_found:
            BSFixedString_Release(&key);
            RegisterOwnedContent(mgr, *it);
        }
    }

    if (mgr->awaitedNameLength != 0) {
        uint32_t val = mgr->elapsedMilliseconds;
        mgr->expireTime = (float)val * 0.001f + 5.0f;
    }
}
