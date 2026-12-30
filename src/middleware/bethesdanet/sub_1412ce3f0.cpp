// name: BSPlatform::DependencyNode::FindChild  // src: GUESS (confidence: low) (goes down the linked nodes for the one with the given name)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ce3f0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce3f0_n {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1412ce3f0_n) == 0x28, "Struct_1412ce3f0_n layout");
}
// Walks a node list at +0x20 comparing +0x10 names with stricmp against a fetched string; returns matching node or 0.
struct BSStr {
    char* data;
    int len;
};
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412ce3f0(char* src /* src: GUESS (medium) */, __int64 listHead /* src: GUESS (medium) */) {
    Struct_1412ce3f0_n* n = (Struct_1412ce3f0_n*)listHead;
    if (!listHead) return 0;
    for (;;) {
        BSStr s;
        s.data = 0;
        s.len = 0;
        BSString_Set_0d710(&s, src, 0);
        char* data = s.data;
        const char* keyText = str_Empty_19;
        if (data) keyText = data;
        const char* unk10 = str_Empty_19;
        if (n->unk10) unk10 = n->unk10;
        int order;
        if (keyText)
            order = _stricmp(unk10, keyText);
        else
            order = n->unk10 != 0;
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(data, 0);
            s.data = 0;
        }
        if (!order) break;
        n = (Struct_1412ce3f0_n*)n->unk20;
        if (!n) return 0;
    }
    return (__int64)n;
}
