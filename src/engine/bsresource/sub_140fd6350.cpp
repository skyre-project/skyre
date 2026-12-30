// name: BSResource_ResolveNodeEntry  // src: GUESS (confidence: low) (refcount guard on node, global subobject+0xd0 call, result passed to sub_14024dc20)
// Refcounted wrapper: takes a ref on node, calls sub_140fd8830 on a global subobject, releases the ref, then tail-calls sub_14024dc20.
#include "types/Struct_140ec9c20.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiRefObject;

namespace {
// Struct_140fd6350_sysBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6350_sysBase {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd6350_sysBase) == 0xD8, "Struct_140fd6350_sysBase layout");
}

namespace {
// Struct_140fd6350_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6350_node {
    unsigned char _pad_0[0x20];
    void* path;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6350_node) == 0x28, "Struct_140fd6350_node layout");
}

namespace {
// Struct_140fd6350_argNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6350_argNode {
    unsigned char _pad_0[0x20];
    void* path;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd6350_argNode) == 0x28, "Struct_140fd6350_argNode layout");
}

extern "C" char* DAT_1431a4fb0;
// BSResource::ID::ID (per known-name list)
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
// BSResource::ResolveEntryAndBindBuffer (per known-name list)
extern "C" unsigned int sub_140fd8830(void* self, void* a, void* b, void* c, bool d);
// ReleasePooledNodeRef (per known-name list)
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20

namespace {
struct RefGuard {
    char* p;
    RefGuard(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)(p + 8));
    }
    ~RefGuard() {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

extern "C" void sub_140fd6350(Struct_140fd6350_node* node /* src: GUESS (low) */) {
    char resultBuf[32];  // src: GUESS (low) scratch passed to sub_140ed3e80
    Struct_140fd6350_argNode* argNode = (Struct_140fd6350_argNode*)node;  // src: GUESS (low) out-param passed by address
    long long outNode = 0;  // src: GUESS (low) out-param, consumed by sub_14024dc20
    {
        // Hold a reference on node for the duration of the call.
        RefGuard g(((char*)node));
        Struct_140fd6350_sysBase* sysBase = (Struct_140fd6350_sysBase*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (low) global subobject owner
        Struct_140ec9c20* result = (Struct_140ec9c20*)BSResource_ID_ctor(resultBuf, node->path);  // src: GUESS (low)
        sub_140fd8830(&sysBase->unkD0, result, &argNode, &outNode, false);
    }
    return ReleasePooledNodeRef((NiRefObject*)outNode);
}
