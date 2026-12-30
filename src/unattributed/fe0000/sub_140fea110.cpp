// name: BSBodyMorph::CreateBody  // src: LE_MAP (?CreateBody@BSBodyMorph@@YA_NPAVNiAVObject@@0MAAV?$NiPointer@VNiAVObject@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 6.8 above the next one)
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "task_msg_handle_lock_ref_helpers.h"

namespace {
// Struct_p_a0_44: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_44 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140fea110_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fea110_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct NiAVObject;
struct NiNode;

namespace {
// Struct_140fea110_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fea110_old {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fea110_old) == 0x10, "Struct_140fea110_old layout");
}

namespace {
// Struct_140fea110_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fea110_out {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fea110_out) == 0x8, "Struct_140fea110_out layout");
}

// sub_140fea110 -- fetch a ref-counted object via 140edc850, let 140feada0 process it (ctx, weight), publish it into *out (replacing/releasing the old one). Returns true.
extern "C" char ApplyMorphOffsetsToTreePair(NiNode*, NiAVObject*, float, NiNode*);  // 140feada0
namespace {
struct SP8 {
    char* p;
    __forceinline SP8(char* x) : p(x) {
        if (x) _InterlockedIncrement((long*)&((Struct_p_a0_44*)x)->unk08[0]);
    }
    __forceinline ~SP8() {
        char* o = p;
        if (o) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" bool sub_140fea110(NiNode* self /* src: GUESS (medium) */, NiNode* ctx /* src: GUESS (low) */, float weight /* src: GUESS (low) */, Struct_140fea110_out* out) {
    SP8 sp((char*)self->Clone());  // ref-counted acquire, released at scope exit
    char tmp[8];  // src: GUESS (low) -- scratch output for 140feada0
    ApplyMorphOffsetsToTreePair((NiNode*)sp.p, ctx, weight, (NiNode*)tmp);
    NiRefObject* old = (NiRefObject*)out->heldRef;  // src: GUESS (medium) -- previously published object
    if ((char*)old != sp.p) {
        if (sp.p) _InterlockedIncrement((long*)&((Struct_140fea110_p*)sp.p)->refCount[0]);
        out->heldRef = sp.p;
        if (old) {
            if (_InterlockedDecrement((long*)&(*(unsigned char(*)[8])(&old->_refCount))) == 0)
                old->DeleteThis();
        }
    }
    return true;
}
