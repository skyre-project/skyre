// name: BSPlatform::BSPersistentId::Reload  // src: GUESS (confidence: low) (Clears the cached string slot under a recursive critical section at this+0x40, then calls BSBizIntEventHelper::GetPersistentUuid)
// Clears the cached string slot under a recursive critical section at this+0x40, then calls sub_1412915e0.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141291880_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141291880_s {
    unsigned char _pad_0[0x28];
    char* buffer;                        // 28  src: GUESS (medium)
    unsigned short length;               // 30  src: GUESS (medium)
    unsigned short capacity;               // 32  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    unsigned char lock[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141291880_s) == 0x48, "Struct_141291880_s layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void BSBizIntEventHelper_GetPersistentUuid(void* a, void* b);  // 1412915e0
extern "C" char DAT_141b58020[];

namespace {
struct CsLock {
    CRITICAL_SECTION* p;
    __forceinline CsLock(CRITICAL_SECTION* c) : p(c) { EnterCriticalSection(c); }
    __forceinline ~CsLock() {
        if (p) LeaveCriticalSection(p);
    }
};
}

extern "C" void sub_141291880(void* self) {
    Struct_141291880_s* s = (Struct_141291880_s*)self;
    CRITICAL_SECTION* unk40 = (CRITICAL_SECTION*)&s->lock;
    CsLock g1(unk40);
    CsLock g2(unk40);
    if (((char*)s)[0x38]) {
        EnterCriticalSection(unk40);
        ((char*)s)[0x38] = 0;
        unsigned short unk32;
        char* unk28;
        if (s->capacity) {
            unk32 = s->capacity;
            unk28 = s->buffer;
        } else {
            *(void**)&s->buffer = self;
            unk32 = 0x28;
            s->capacity = 0x28;
            unk28 = (char*)self;
        }
        if (unk28) {
            if (unk28 != str_Empty_19) {
                crt_memcpy_s_0c240(unk28, unk32, str_Empty_19, 0);
                unk28 = s->buffer;
            }
            *unk28 = 0;
            s->length = 0;
        }
        if (unk40)
            LeaveCriticalSection(unk40);
    }
    ((char*)s)[0x38] = 1;
    BSBizIntEventHelper_GetPersistentUuid(self, self);
}
