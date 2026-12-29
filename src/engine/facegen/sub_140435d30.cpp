// name: BSFaceGenModelMeshData::Release  // src: GUESS (confidence: high) (drops a reference on BSFaceGenModel's modelMeshData; last one releases its four members and frees 0x28 bytes)
// sub_140435d30 -- Release() of a small refcounted job object (rc at +0, 0x28 bytes): on last release its members are
// torn down in reverse order -- counted refs at +0x20/+0x10/+8 (count at obj+8, vtable slot 1 on last) and the
// lock-free state handle at +0x18 (CAS 0x30000001 -> 0x40000000 then hands the node to the manager queue, otherwise
// decrements the state) -- and the object is freed (sized, 0x28).
#include "types/BSResourceEntry.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140435d30_StateAt_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140435d30_StateAt_base {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140435d30_StateAt_base) == 0x20, "Struct_140435d30_StateAt_base layout");
}

namespace {
// Struct_140435d30_StateAt_list: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140435d30_StateAt_list {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140435d30_StateAt_list) == 0x34, "Struct_140435d30_StateAt_list layout");
}

extern "C" char* DAT_1431e1180;
extern "C" void BSResource_EntryQueue_Push_2ee60(void*, void*, unsigned int);  // 14042ee60
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
template <int OFF>
struct RcAt {
    char* base;  // src: GUESS (medium)
    __forceinline ~RcAt() {
        char* child = *(char**)(base + OFF);  // src: GUESS (low)
        if (child) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)child)->_refCount, -1) == 1) ((NiRefObject*)child)->DeleteThis();
        }
    }
};
struct StateAt {
    char* base;  // src: GUESS (medium)
    __forceinline ~StateAt() {
        BSResourceEntry* stateNode = (BSResourceEntry*)*(char**)&((Struct_140435d30_StateAt_base*)base)->unk18;  // src: GUESS (medium)
        if (stateNode) {
            char* mgr = g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (low)
            int cur = stateNode->refCount;  // src: GUESS (medium)
            for (;;) {
                int snap = cur;  // src: GUESS (high)
                if (snap == 0x30000001) {
                    int old = _InterlockedCompareExchange((long*)&stateNode->refCount, 0x40000000, snap);
                    cur = old;
                    if (old == snap) {
                        char* list = mgr + 0x1f8;  // src: GUESS (medium)
                        BSResource_EntryQueue_Push_2ee60(list, stateNode, *(int*)&((Struct_140435d30_StateAt_list*)list)->unk30 + 1);
                        return;
                    }
                } else {
                    int old = _InterlockedCompareExchange((long*)&stateNode->refCount, snap - 1, snap);
                    bool ok = old == snap;  // src: GUESS (medium)
                    cur = old;
                    if (ok) return;
                }
            }
        }
    }
};
}
extern "C" void sub_140435d30(char* obj /* src: GUESS (high) */) {
    if (obj != 0) {
        if (_InterlockedExchangeAdd((long*)obj, -1) == 1) {
            {
                RcAt<8> a = {obj};
                RcAt<0x10> b = {obj};
                StateAt c = {obj};
                RcAt<0x20> d = {obj};
            }
            operator_delete_sized(obj, 0x28);
        }
    }
}
