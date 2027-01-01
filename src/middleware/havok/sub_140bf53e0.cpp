// name: hkaRagdollInstance::~hkaRagdollInstance  // src: COMMONLIB (vtable slot 0x0: ~hkaRagdollInstance() override)
// sub_140bf53e0: pre-hook dispatch on flags byte; TLS vtable call with size (0xFFFF -> 0x48); returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkaRagdollInstance_dtor_f36d0(hkaRagdollInstance*);  // 140bf36d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140bf53e0(hkaRagdollInstance* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkaRagdollInstance_dtor_f36d0(self);
    havok::FinishDelete(self, deleteFlags, 0x48);
    return self;
}
