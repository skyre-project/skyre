// name: hkbCharacter::accessPoseLocal  // src: HAVOK_SDK (declared in hkbCharacter.h; allocates the local pose first when there is none)
// sub_140ad7d00 -- lazy getter: if (!this->+0x90) sub_140ad8060((hkbCharacter*)()); return this->+0x90.
#include "types/hkbCharacter.h"
#include "mem_tag_field_vcall.h"
extern "C" void hkbCharacter_allocatePoseLocal(hkbCharacter*);  // 140ad8060
extern "C" void* sub_140ad7d00(hkbCharacter* self) {
    if (*(void**)&self->poseLocal == 0) {
        hkbCharacter_allocatePoseLocal(self);
        return *(void**)&self->poseLocal;
    }
    return *(void**)&self->poseLocal;
}
