// RaceSexCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexCamera.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/RaceSexCamera.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESCamera.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_141b5bedc;
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_14197ed90[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1409677d0  name: RaceSexCamera::SetCameraRoot  // src: COMMONLIB (vtable slot 0x1: void SetCameraRoot(NiPointer<NiNode> a_root) override)
// Swaps a refcounted source ptr at this+0x20, refreshes this+0x38..0x44 and the out-fields at obj+0x6C..0x74 under TLS tag 0x46.
unsigned int RaceSexCamera::SetCameraRoot(volatile long* newRoot /* src: GUESS (medium) */) {
    SKD_FN(1409677d0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) thread-local block
    TagScope g((unsigned int*)&tls->memContext, 0x46);  // src: GUESS (medium) RAII tag restore
    NiNode* cur = this->cameraRoot;  // src: GUESS (high) old root being replaced
    if (((volatile long*)cur) != newRoot) {
        if (newRoot)
            _InterlockedIncrement(newRoot + 2);
        *(volatile long**)&this->cameraRoot = newRoot;
        if (cur && _InterlockedExchangeAdd((volatile long*)cur + 2, -1) == 1)
            cur->DeleteThis();
    }
    NiNode* root = this->cameraRoot;  // src: GUESS (low) raw view of new root, fields read at dword index
    if (root) {
        this->unk38 = root->world.translate.x;
        this->unk3C = root->world.translate.y;
        this->unk40 = root->world.translate.z;
        // the root's local rotation at byte +0x48 (retail: add rdx,0x48); root + 0x48 on a uint* read +0x120
        NiQuaternion_FromRotation((float*)&this->unk44, (const float*)&root->local.rotate);
        unsigned int zCopy = *(unsigned int*)&this->unk40;  // src: GUESS (low) copied third field
        float adjusted = this->unk3C - kFloat_75;  // src: GUESS (low) second field minus constant
        NiNode* rootBytes = this->cameraRoot;  // src: GUESS (medium) raw bytes of root for out-fields
        rootBytes->local.translate.x = this->unk38;
        rootBytes->local.translate.y = adjusted;
        *(unsigned int*)&rootBytes->local.translate.z = zCopy;
    }
    return g.old;
}

// sub_140972ee0  name: RaceSexCamera::~RaceSexCamera  // src: COMMONLIB (vtable slot 0x0: ~RaceSexCamera() override)
RaceSexCamera* RaceSexCamera::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140972ee0);
    *(void**)this = RaceSexCamera_vftable;
    this->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;  // src: GUESS (low)
}
