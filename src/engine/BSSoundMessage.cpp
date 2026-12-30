// BSSoundMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSoundMessage.h
#include "types/BSSoundMessage.h"
#include "types/Struct_140ccdc90.h"
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
// Struct_140cd4510_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4510_current {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4510_current) == 0xC, "Struct_140cd4510_current layout");
}
namespace {
// Struct_140cd4510_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4510_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4510_newRef) == 0xC, "Struct_140cd4510_newRef layout");
}
namespace {
// Struct_140cd4510_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4510_srcRef {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd4510_srcRef) == 0x8, "Struct_140cd4510_srcRef layout");
}
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void*);  // 140eec430
namespace {
struct Ref {
    char* obj;  // src: GUESS (medium)
    ~Ref() {
        if (obj) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)obj)->_refCount, -1) == 1) ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140cd28f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd28f0_src {
    unsigned int messageType;                 // 00  src: GUESS (medium)
    unsigned int soundId;                 // 04  src: GUESS (medium)
    unsigned int tickCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned char spData[0x8];           // 18  src: GUESS (medium)
    unsigned int payloadX;                 // 20  src: GUESS (medium)
    unsigned int payloadY;                 // 24  src: GUESS (medium)
    unsigned int payloadZ;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140cd28f0_src) == 0x30, "Struct_140cd28f0_src layout");
}
extern "C" void BSSoundMessage_SetSPData(void* self, void* src);  // 140cd4510

// sub_140cd4510  name: BSSoundMessage::SetSPData  // src: FO4_PDB (?SetSPData@BSSoundMessage@@QEAAXAEBV?$NiPointer@VNiAVObject@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 6.1 above the next one)
// sub_140cd4510 -- smart-pointer style assign on a refcounted member at +0x18: pass a temporary strong ref of the current
// value through sub_140eec430 (released afterwards), then replace the member with *src (add-ref new / release old).
void BSSoundMessage::SetSPData(void* srcRef__p) {
    SKD_FN(140cd4510);
    Struct_140ccdc90* self = (Struct_140ccdc90*)this;
    Struct_140cd4510_srcRef* srcRef /* src: GUESS (high) */ = (Struct_140cd4510_srcRef*)srcRef__p;
    Struct_140cd4510_current* current = (Struct_140cd4510_current*)self->sharedPayload;  // src: GUESS (medium)
    if (current) {
        _InterlockedIncrement((long*)&current->refCount);
        Ref tempRef;  // src: GUESS (medium)
        tempRef.obj = (char*)current;
        QueueNiRefObjectForDeferredRelease(&tempRef.obj);
    }
    NiRefObject* oldRef = (NiRefObject*)self->sharedPayload;  // src: GUESS (medium)
    Struct_140cd4510_newRef* newRef = (Struct_140cd4510_newRef*)srcRef->ref;  // src: GUESS (medium)
    if (((char*)oldRef) != (char*)newRef) {
        if (newRef) _InterlockedIncrement((long*)&newRef->refCount);
        self->sharedPayload = newRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd((long*)&oldRef->_refCount, -1) == 1) oldRef->DeleteThis();
        }
    }
}

// sub_140cd28f0  name: BSSoundMessage::operator=  // src: FO4_PDB (BSSoundMessage::operator=, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.81; callees same 1, other 0)
// Copy-constructs an object at dst from src: copies header fields, calls sub_140cd4510 on the sub-object at +0x18, then copies the tail dwords.
Struct_140ccdc90* BSSoundMessage::sub_140cd28f0(void* src__p) {
    SKD_FN(140cd28f0);
    Struct_140ccdc90* dst /* src: GUESS (medium) */ = (Struct_140ccdc90*)this;
    Struct_140cd28f0_src* src /* src: GUESS (medium) */ = (Struct_140cd28f0_src*)src__p;
    dst->messageType = src->messageType;
    dst->soundId = src->soundId;
    dst->tickCount = src->tickCount;
    *(unsigned long long*)&dst->payload = src->unk10;
    BSSoundMessage_SetSPData(dst, &src->spData);  // src: GUESS (low)
    *(unsigned int*)&dst->payloadX = src->payloadX;
    *(unsigned int*)&dst->payloadY = src->payloadY;
    *(unsigned int*)&dst->payloadZ = src->payloadZ;
    return dst;  // src: GUESS (low)
}
