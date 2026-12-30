// name: LipSynchAnimDB::DecompressTask  // src: COMMUNITY (CrashLogger; the code agrees: opens stream and loads LipSynchAnim for a queued job)
// Reconstruct sub_140246ab0
#include "types/Struct_140246c20.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/BSResourceEntry.h"
#include "types/Struct_140245e00.h"
#include "types/BSIStream.h"
#include <stdint.h>
#include <intrin.h>
struct BSIStream;
struct BSResourceEntry;

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    uint64_t pad08;
    volatile long refCount;
};

extern "C" char* LipSynchAnim_LoadFromStream(void* self);  // 1402431c0
extern "C" unsigned int BSResource_AcquireOrCreateEntry(void* unusedCtx, BSResourceEntry* holder, void* a3, void* factory, void* outRef);  // 140246670
extern "C" bool AtomicSmartPointer_CompareExchange(BSResourceEntry* self, void* a, void* b);  // 140247c10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" BSIStream* BSIStream_ctor_e47a0(void* self, void* objRef);  // 140fe47a0
extern "C" void BSIStream_dtor(void* self);  // 140fe48a0

namespace {

// Releases a RefObj reference held in refCount (high bits = count, low 12 bits = flags).
struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        RefObj* c = p;
        if (c) {
            long eax = c->refCount;
            long r8d, r9d;
            do {
                r8d = eax;
                r9d = eax - 0x1000;
                eax = _InterlockedCompareExchange(&c->refCount, r9d, eax);
            } while (eax != r8d);
            if ((r9d & 0xFFFFF000) == 0) {
                c->vtbl[0](c, 1);
            }
        }
    }
};

struct StrGuard {
    char* s;
    __forceinline StrGuard() : s(nullptr) {}
    __forceinline ~StrGuard() {
        BSFixedString_Release(&s);
    }
};

struct FeGuard {
    void* buf[4];
    __forceinline FeGuard(long long** a2) {
        BSIStream_ctor_e47a0(buf, a2);
    }
    __forceinline ~FeGuard() {
        BSIStream_dtor(buf);
    }
};

}  // namespace

extern "C" uint32_t sub_140246ab0(Struct_140245e00* owner /* src: GUESS (low) */, BSResourceEntry* stream /* src: GUESS (low) */, void* nameSrc /* src: GUESS (low) */, Struct_140246c20* extraArg /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    uint32_t result = 1;  // src: GUESS (medium) 1 = default success
    RefGuard outRef;  // src: GUESS (low)
    if (mode == 0x10000000) {
        result = BSResource_AcquireOrCreateEntry(owner, stream, nameSrc, owner->streamLocation, &outRef.p);  // src: GUESS (low)
    } else {
        RefObj* heldRef = (RefObj*)stream->resourceStream;  // src: GUESS (medium) ref at stream+0x20
        RefObj* heldCopy = heldRef;  // src: GUESS (medium) copy handed to callee
        if (heldRef) {
            long eax = heldRef->refCount;
            long edx;
            do {
                edx = eax;
                eax = _InterlockedCompareExchange(&heldRef->refCount, eax + 0x1000, eax);
            } while (eax != edx);
            heldRef = heldCopy;
        }
        AtomicSmartPointer_CompareExchange(stream, &heldCopy, &outRef.p);  // src: GUESS (low)
        if (heldRef) {
            long eax = heldRef->refCount;
            long ecx, edx;
            do {
                ecx = eax;
                edx = eax - 0x1000;
                eax = _InterlockedCompareExchange(&heldRef->refCount, edx, eax);
            } while (eax != ecx);
            if ((edx & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)heldCopy)->DeletingDtor(1);
            }
        }
    }
    RefObj* ref = outRef.p;  // src: GUESS (medium) result reference from the call above
    if (ref) {
        StrGuard nameTmp;  // src: GUESS (low) temporary string
        if (!nameSrc) {
            ((BSResource__Stream*)ref)->DoGetName(&nameTmp.s);
        }
        {
            FeGuard bufTmp((long long**)&outRef.p);  // src: GUESS (low) scoped buffer guard
            stream->loadedObject = LipSynchAnim_LoadFromStream(bufTmp.buf);
        }
        result = 0;
    }
    return result;
}
