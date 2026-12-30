// name: Projectile_ShutdownSharedReferences  // src: GUESS (confidence: medium) (clears the chain of global counted pointers from 1432529a0 on under allocation tag 0x35; Main::Shutdown calls it)
// sub_1407f7810 -- teardown: with the alloc tag set to 0x35, clear the ref-counted global
// DAT_1432529a0 and propagate the (now empty) value down the chain 998 -> 990 -> 988 with
// ref-counted assignment; then run sub_140803ec0 over the two uint arrays (a1+8/+0x18 and
// a1+0x20/+0x30) until it returns something other than 1, release the four BSTArray-like
// members (+8, +0x20, +0x38, +0x58) and clear DAT_1421a36d0.
#include "types/NiRefObject.h"
#include "types/Struct_1407f7810.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407f7810_globalRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f7810_globalRef {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f7810_globalRef) == 0x8, "Struct_1407f7810_globalRef layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_1432529a0[];
extern "C" char DAT_143252998[];
extern "C" char DAT_143252990[];
extern "C" char DAT_143252988[];
extern "C" char DAT_1421a36d0[];

extern "C" long long ReleaseHandleRef_03ec0(unsigned* entryKey);  // 140803ec0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30

namespace {
inline void ReleaseRef(void* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

// dst = src (ref-counted); dst/src are 8-byte global slots
inline void AssignRef(void** dst, NiRefObject* src) {
    if (*dst != src) {
        void* old = *dst;
        if (src) _InterlockedIncrement((volatile long*)&src->_refCount);
        *dst = src;
        if (old) ReleaseRef(old);
    }
}

inline void FreeMember(
    char* arr /* src: GUESS (low) */,
    char* cnt /* src: GUESS (low) */) {
    if (*(void**)(arr)) {
        BSTArrayHeapAllocator_Deallocate(arr);
        *(unsigned*)(cnt) = 0;
    }
    BSTArrayBase_dtor_e0ca0(cnt);
    BSTArrayHeapAllocator_dtor(arr);
}
}  // namespace

extern "C" void sub_1407f7810(Struct_1407f7810* self /* src: GUESS (medium) */) {
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) saved alloc tag
    core1_tlsAllocTag = 0x35;

    // Tag 0x35 is active only while the global chain is cleared.
    Struct_1407f7810_globalRef* globalRef = (Struct_1407f7810_globalRef*)g_Projectile_ShutdownSharedReferences_ptr_3;  // src: GUESS (medium)
    void* cur = globalRef->heldRef;  // src: GUESS (medium)
    if (cur) {
        globalRef->heldRef = 0;
        ReleaseRef(cur);
        cur = globalRef->heldRef;
    }
    AssignRef((void**)g_Projectile_ShutdownSharedReferences_pNiRefObject, (NiRefObject*)cur);
    cur = *(void**)g_Projectile_ShutdownSharedReferences_pNiRefObject;
    AssignRef((void**)g_Projectile_ShutdownSharedReferences_ptr_2, (NiRefObject*)cur);
    cur = *(void**)g_Projectile_ShutdownSharedReferences_ptr_2;
    AssignRef((void**)g_Projectile_ShutdownSharedReferences_ptr, (NiRefObject*)cur);

    core1_tlsAllocTag = oldTag;

    unsigned count = self->unk18;  // src: GUESS (medium)
    if (count) {
        unsigned* it = (unsigned int*)self->unk08;  // src: GUESS (medium)
        unsigned* end = it + count;  // src: GUESS (medium)
        for (; it != end; ++it) {
            unsigned tmp = *it;  // src: GUESS (low)
            if ((int)ReleaseHandleRef_03ec0(&tmp) != 1) break;
        }
    }
    count = self->unk30;
    if (count) {
        unsigned* it = (unsigned int*)self->unk20;  // src: GUESS (low)
        unsigned* end = it + count;  // src: GUESS (low)
        for (; it != end; ++it) {
            unsigned tmp = *it;  // src: GUESS (low)
            if ((int)ReleaseHandleRef_03ec0(&tmp) != 1) break;
        }
    }

    FreeMember((char*)&self->unk58, (char*)&self->unk68);
    FreeMember((char*)&self->projectileHandles, (char*)&self->projectileHandleCount);
    FreeMember((char*)&self->unk20, (char*)&self->unk30);
    FreeMember((char*)&self->unk08, (char*)&self->unk18);
    *(void**)Projectile_Manager_pInstance = 0;
}
