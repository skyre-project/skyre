// name: bhkRagdollTemplate_CreateRagdollInstance  // src: GUESS (confidence: medium) (allocates 0x48 bytes on the thread's heap and constructs an hkaRagdollInstance from its bodies, constraints and skeleton)
// sub_1410c6f00: fetch TLS context, allocate 0x48-byte object via its MM vtable, init and forward to sub_140bf35c0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaRagdollInstance.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c6f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c6f00_a1 {
    unsigned char _pad_0[0x10];
    unsigned char rigidBodies[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char constraints[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char boneMap[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* skeleton;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c6f00_a1) == 0x48, "Struct_1410c6f00_a1 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" hkaRagdollInstance* hkaRagdollInstance_ctor_f35c0(hkaRagdollInstance* self, void* a, void* b, void* c, long long* src);  // 140bf35c0

extern "C" hkaRagdollInstance* sub_1410c6f00(Struct_1410c6f00_a1* ragdollSetup /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkaRagdollInstance* obj = (hkaRagdollInstance*)mm->blockAlloc(0x48);
    obj->memSizeAndFlags = 0x48;
    return hkaRagdollInstance_ctor_f35c0(obj, &ragdollSetup->rigidBodies, &ragdollSetup->constraints, ragdollSetup->skeleton, (long long*)&ragdollSetup->boneMap);
}
