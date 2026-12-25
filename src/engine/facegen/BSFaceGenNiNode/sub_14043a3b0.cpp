// name: BSFaceGenNiNode::ReleaseAllNodes  // src: GUESS (confidence: medium) (iterates global ref-counted array, applies DecRef callback via sub_140ebb070, then releases each ent)
// sub_14043a3b0: dispatch and clear ref-counted array DAT_1431e76b8
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSFaceGenNiNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14043a3b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043a3b0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14043a3b0_vtbl) == 0x10, "Struct_14043a3b0_vtbl layout");
}

// Opaque_14043a3b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043a3b0_ctx;

extern "C" unsigned int BSFaceGenNiNode_DecRef(BSFaceGenNiNode* obj);  // 14043a900
extern "C" void BSJobs_JobList_AddJob(char** self /* src: GUESS (medium) */, void* key /* src: GUESS (low) */, void* value /* src: GUESS (low) */);  // 140ebb070

namespace {
struct RefObj {
    Struct_14043a3b0_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* o) : p(o) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}  // namespace

extern "C" RefObj** DAT_1431e76b8;
extern "C" unsigned int DAT_1431e76c8;

extern "C" void sub_14043a3b0(Opaque_14043a3b0_ctx* ctx /* src: GUESS (low) */) {
    unsigned int count = g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase;  // src: GUESS (medium)
    if (!count)
        return;

    if (ctx) {
        for (unsigned int i = 0; i < g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase; ++i) {  // src: GUESS (high)
            NiRefObject* obj = (NiRefObject*)g_pRefObj_8[i];  // src: GUESS (medium)
            SmartPtr hold((RefObj*)obj);
            if (obj) {
                _InterlockedIncrement((volatile long*)&obj->_refCount);  // the job's own, which it lets go when it is done
                BSJobs_JobList_AddJob((char**)ctx, (void*)&BSFaceGenNiNode_DecRef, obj);
            }
        }
    }

    RefObj** arr = g_pRefObj_8;  // src: GUESS (medium)
    if (arr) {
        unsigned int n = g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase;  // src: GUESS (medium)
        if (n) {
            u64 rem = n;  // src: GUESS (medium)
            do {
                RefObj* item = *arr;  // src: GUESS (medium)
                if (item) {
                    if (_InterlockedExchangeAdd(&item->refCount, -1) == 1)
                        ((NiRefObject*)item)->DeleteThis();
                }
                ++arr;
                --rem;
            } while (rem);
        }
        g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase = 0;
    }
}
