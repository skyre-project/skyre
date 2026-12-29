// name: BSShaderAccumulator::AddGeometry  // src: GUESS (confidence: low) (Virtual probe on owner, builds a scratch record, dispatches to a target's vtable+0x128, then tail-ca)
// sub_141560ae0: virtual probe dispatch building a 0x40-byte scratch record, then tail-calls v7's vtable+0x38.
#include "types/BSShader.h"
#include "types/NiBoneMatrixSetterI.h"
#include "types/BSSkinnedDecalTriShape.h"
#include "types/BSRenderPass.h"
#include "types/BSGeometry.h"
#include "types/BSDynamicTriShape.h"
#include <stddef.h>
#include "types/NiSkinInstance.h"
#include "global_names.h"  // global names
struct BSShader;

// Opaque_141560ae0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141560ae0_src;
extern "C" void sub_141578e10(void* self);
extern "C" long long BSShader_SetupGeometry(void* self, BSShader* shader, unsigned char a2, unsigned int flags);  // 141562270
extern "C" char* NiSkinPartition_Partition_ctor(void* p);  // 140f07490
extern "C" void NiSkinPartition_Partition_ReleaseBuffers(void* p);  // 140f074d0
extern "C" void BSBatchRenderer_Draw(BSRenderPass* self);  // 14155f050
extern "C" void* AllocateDynamicBufferRange(void* flt, unsigned idx, void* out);  // 14100c560
extern "C" long long sub_14100c6a0(void* flt, void* buf);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* self);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710
extern "C" char DAT_143331f40[];

namespace {
struct Rec {
    void* p0;
    void* p1;
    void* p2;
    unsigned w0;
    unsigned w1;
    int w2;
    unsigned w3[6];
    short s;
};
struct RecG : Rec {
    char tail[0x10];  // ctor sub_140f07490 / dtor sub_140f074d0 use +0x48 (retail object 0x50)
    ~RecG() { NiSkinPartition_Partition_ReleaseBuffers(this); }
};
}

extern "C" long long sub_141560ae0(BSRenderPass* self /* src: GUESS (high) */, unsigned char mode /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */) {
    BSGeometry* owner = self->geometry;  // src: GUESS (medium)
    BSShader* root = self->shader;  // src: GUESS (low)
    NiSkinInstance* target = owner->skinInstance;  // src: GUESS (low)
    sub_141578e10(self);
    // Virtual probe on owner decides whether the geometry is drawn directly or recorded.
    BSSkinnedDecalTriShape* hit = owner->AsSkinnedDecalTriShape();  // src: GUESS (medium)
    if (hit) {
        BSShader_SetupGeometry(self, root, mode, extra);
        RecG rec;  // src: GUESS (low)
        NiSkinPartition_Partition_ctor(&rec);
        rec.s = 1;
        (*(void (**)(void*, void*, Rec*, void*))(*(char**)&static_cast<NiBoneMatrixSetterI&>(*root) + 8))(
            &static_cast<NiBoneMatrixSetterI&>(*root), owner->skinInstance, &rec, &owner->world);
        BSBatchRenderer_Draw(self);
    } else {
        BSShader_SetupGeometry(self, root, mode, extra);
        unsigned flagsByte = self->LODMode;  // src: GUESS (medium)
        BSDynamicTriShape* probe = owner->AsDynamicTriShape();  // src: GUESS (medium)
        Rec rec;  // src: GUESS (low)
        NiBoneMatrixSetterI* ctx = (NiBoneMatrixSetterI*)(root ? (char*)&static_cast<NiBoneMatrixSetterI&>(*root) : 0);  // src: GUESS (low)
        rec.p0 = ctx;
        rec.p1 = owner;
        rec.p2 = 0;
        rec.w0 = flagsByte >> 7;
        rec.w1 = flagsByte & 0xFFFFFF7Fu;
        rec.w2 = 0;
        rec.w3[0] = 0xFFFFFFFFu;
        if (probe) {
            void* buf = AllocateDynamicBufferRange(BSGraphics_gRenderer, probe->dataSize, rec.w3);  // src: GUESS (low)
            unsigned count = probe->dataSize;  // src: GUESS (low)
            const Opaque_141560ae0_src* src = (Opaque_141560ae0_src*)BSDynamicTriShape_LockDynamicDataForRead(probe);  // src: GUESS (low)
            crt_memcpy_s_0c240(buf, count, src, count);
            sub_14100c6a0(BSGraphics_gRenderer, buf);
            BSDynamicTriShape_Unlock(probe);
        }
        target->RenderImmediate(&rec);
    }
    // Tail call: root's vtable+0x38 finishes the work for this geometry.
    return ((long long (*)(void*, void*, unsigned))(*(BSShader_vtbl**)root)->RestoreGeometry)(root, self, extra);
}
